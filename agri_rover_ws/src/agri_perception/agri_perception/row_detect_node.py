import rclpy
from rclpy.node import Node
from sensor_msgs.msg import Image
from std_msgs.msg import Float32
from cv_bridge import CvBridge
import cv2, numpy as np

class RowDetectNode(Node):
    def __init__(self):
        super().__init__('row_detect_node')
        self.bridge = CvBridge()
        self.sub = self.create_subscription(
            Image, '/camera/rgb/image_raw', self.image_cb, 10)
        self.pub = self.create_publisher(Float32, '/vision/row_offset', 10)
        self.get_logger().info('Row detection node started')

    def image_cb(self, msg):
        frame = self.bridge.imgmsg_to_cv2(msg, 'bgr8')
        h, w = frame.shape[:2]
        roi = frame[h//2:, :]
        hsv = cv2.cvtColor(roi, cv2.COLOR_BGR2HSV)
        mask = cv2.inRange(hsv, np.array([35,40,40]), np.array([85,255,255]))
        kernel = np.ones((5,5), np.uint8)
        mask = cv2.morphologyEx(mask, cv2.MORPH_OPEN, kernel)
        mask = cv2.morphologyEx(mask, cv2.MORPH_CLOSE, kernel)
        contours, _ = cv2.findContours(mask, cv2.RETR_EXTERNAL,
                                        cv2.CHAIN_APPROX_SIMPLE)
        offset = 0.0
        if contours:
            M = cv2.moments(max(contours, key=cv2.contourArea))
            if M['m00'] > 0:
                cx = int(M['m10']/M['m00'])
                offset = float(np.clip((cx - w//2)/(w//2), -1.0, 1.0))
        out = Float32(); out.data = offset
        self.pub.publish(out)

def main(args=None):
    rclpy.init(args=args)
    rclpy.spin(RowDetectNode())
    rclpy.shutdown()

if __name__ == '__main__':
    main()
