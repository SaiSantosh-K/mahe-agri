import rclpy
from rclpy.node import Node
from agri_msgs.msg import SoilState
from std_msgs.msg import Header
import numpy as np

class SensorPollerNode(Node):
    def __init__(self):
        super().__init__('sensor_poller_node')
        self.pub = self.create_publisher(SoilState, '/sensors/soil_state', 10)
        self.timer = self.create_timer(1.0, self.publish_soil_state)
        self.base_moisture = [0.45, 0.62, 0.38, 0.71]
        self.get_logger().info('Sensor poller started (SIMULATION MODE)')

    def publish_soil_state(self):
        msg = SoilState()
        msg.header = Header()
        msg.header.stamp = self.get_clock().now().to_msg()
        msg.header.frame_id = 'base_link'
        noise = np.random.normal(0, 0.03, 4)
        msg.moisture = [float(np.clip(m+n, 0.0, 1.0))
                        for m,n in zip(self.base_moisture, noise)]
        msg.nitrogen   = float(np.random.normal(180, 15))
        msg.phosphorus = float(np.random.normal(45, 5))
        msg.potassium  = float(np.random.normal(220, 20))
        msg.temperature = float(np.random.normal(28.0, 1.5))
        msg.humidity    = float(np.random.normal(65.0, 5.0))
        msg.rain_detected = False
        msg.sensor_valid  = [True, True, True, True]
        self.pub.publish(msg)

def main(args=None):
    rclpy.init(args=args)
    rclpy.spin(SensorPollerNode())
    rclpy.shutdown()

if __name__ == '__main__':
    main()
