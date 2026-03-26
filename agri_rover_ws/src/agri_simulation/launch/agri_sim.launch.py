import os
import xacro
from ament_index_python.packages import get_package_share_directory
from launch import LaunchDescription
from launch.actions import ExecuteProcess, TimerAction
from launch_ros.actions import Node

def generate_launch_description():
    sim_pkg  = get_package_share_directory('agri_simulation')
    desc_pkg = get_package_share_directory('agri_description')

    world_file = os.path.join(sim_pkg,  'worlds', 'farm_world.sdf')
    xacro_file = os.path.join(desc_pkg, 'urdf',   'agri_rover.urdf.xacro')
    robot_desc = xacro.process_file(xacro_file).toxml()

    # 1. Gazebo Harmonic
    gazebo = ExecuteProcess(
        cmd=['gz', 'sim', '-v4', '-r', world_file],
        output='screen'
    )

    # 2. Spawn rover
    spawn_robot = Node(
        package='ros_gz_sim',
        executable='create',
        arguments=[
            '-name',   'agri_rover',
            '-string', robot_desc,
            '-x', '0.0', '-y', '0.0', '-z', '0.15',
        ],
        output='screen'
    )

    # 3. Robot state publisher
    robot_state_pub = Node(
        package='robot_state_publisher',
        executable='robot_state_publisher',
        parameters=[{
            'robot_description': robot_desc,
            'use_sim_time': True,
        }],
        output='screen'
    )

    # 4. ROS–Gazebo bridge — gz.msgs syntax + joint_states bridged
    bridge = Node(
        package='ros_gz_bridge',
        executable='parameter_bridge',
        arguments=[
            '/cmd_vel@geometry_msgs/msg/Twist]gz.msgs.Twist',
            '/odom@nav_msgs/msg/Odometry[gz.msgs.Odometry',
            '/tf@tf2_msgs/msg/TFMessage[gz.msgs.Pose_V',
            # ── THIS IS THE KEY FIX — bridge joint states from Gazebo to ROS2
            '/world/farm_world/model/agri_rover/joint_state@sensor_msgs/msg/JointState[gz.msgs.Model',
            '/camera/rgb/image_raw@sensor_msgs/msg/Image[gz.msgs.Image',
            '/imu/data@sensor_msgs/msg/Imu[gz.msgs.IMU',
            '/navsat/fix@sensor_msgs/msg/NavSatFix[gz.msgs.NavSat',
            '/clock@rosgraph_msgs/msg/Clock[gz.msgs.Clock',
        ],
        parameters=[{'use_sim_time': True}],
        output='screen'
    )

    # 5. Remap Gazebo joint states → /joint_states that robot_state_publisher reads
    joint_state_relay = Node(
        package='topic_tools',
        executable='relay',
        arguments=[
            '/world/farm_world/model/agri_rover/joint_state',
            '/joint_states'
        ],
        parameters=[{'use_sim_time': True}],
        output='screen'
    )

    # 6. Perception / Decision / Control
    row_detect = Node(
        package='agri_perception', executable='row_detect',
        parameters=[{'use_sim_time': True}], output='screen'
    )
    sensor_poller = Node(
        package='agri_decision', executable='sensor_poller',
        parameters=[{'use_sim_time': True}], output='screen'
    )
    velocity_arbiter = Node(
        package='agri_control', executable='velocity_arbiter',
        parameters=[{'use_sim_time': True}], output='screen'
    )

    # 7. RViz2
    rviz = Node(
        package='rviz2', executable='rviz2',
        parameters=[{'use_sim_time': True}],
        output='screen'
    )

    return LaunchDescription([
        gazebo,
        TimerAction(period=3.0, actions=[spawn_robot, robot_state_pub]),
        TimerAction(period=5.0, actions=[bridge]),
        TimerAction(period=6.0, actions=[joint_state_relay]),
        TimerAction(period=7.0, actions=[row_detect, sensor_poller, velocity_arbiter]),
        TimerAction(period=8.0, actions=[rviz]),
    ])
