import rclpy
from rclpy.node import Node
from geometry_msgs.msg import Twist
from std_msgs.msg import Float32, Bool

class VelocityArbiterNode(Node):
    def __init__(self):
        super().__init__('velocity_arbiter_node')
        self.sub_row   = self.create_subscription(Float32, '/vision/row_offset', self.row_cb, 10)
        self.sub_nav   = self.create_subscription(Twist, '/navigation/cmd_vel_nav', self.nav_cb, 10)
        self.sub_estop = self.create_subscription(Bool, '/e_stop', self.estop_cb, 10)
        self.pub = self.create_publisher(Twist, '/cmd_vel', 10)
        self.timer = self.create_timer(1.0/30.0, self.publish_cmd)
        self.row_offset = 0.0
        self.nav_cmd = Twist()
        self.e_stopped = False
        self.row_active = False
        self.Kp, self.Ki, self.Kd = 0.6, 0.02, 0.10
        self.integral = self.prev_err = 0.0
        self.get_logger().info('Velocity arbiter started')

    def row_cb(self, msg):
        self.row_offset = msg.data
        self.row_active = abs(msg.data) < 0.95

    def nav_cb(self, msg): self.nav_cmd = msg

    def estop_cb(self, msg):
        if msg.data:
            self.e_stopped = True
            self.get_logger().warn('E-STOP — halting')

    def publish_cmd(self):
        cmd = Twist()
        if self.e_stopped:
            self.pub.publish(cmd); return
        if self.row_active:
            err = self.row_offset
            self.integral = max(-0.5, min(0.5, self.integral + err/30.0))
            deriv = (err - self.prev_err) * 30.0
            cmd.linear.x  = 0.20
            cmd.angular.z = float(max(-1.0, min(1.0,
                -(self.Kp*err + self.Ki*self.integral + self.Kd*deriv))))
            self.prev_err = err
        else:
            cmd = self.nav_cmd
        self.pub.publish(cmd)

def main(args=None):
    rclpy.init(args=args)
    rclpy.spin(VelocityArbiterNode())
    rclpy.shutdown()

if __name__ == '__main__':
    main()
