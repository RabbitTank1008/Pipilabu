import os
from ament_index_python.packages import get_package_share_directory
from launch import LaunchDescription
from launch_ros.actions import Node

def generate_launch_description():
    pkg_share = get_package_share_directory('odom_fil')
    ekf_config_path = os.path.join(pkg_share, 'config', 'ekf.yaml')

    # 1. Khởi chạy CHÍNH node pose.cpp của bạn (giả sử tên executable là pose_pub)
    pose_publisher_node = Node(
        package='t265_pose_publisher', # Tên package của bạn
        executable='pose', # Tên executable đăng ký trong CMakeLists.txt
        name='pose_publisher',
        output='screen'
    )
    
    # 2. Khởi chạy bộ lọc EKF
    robot_localization_node = Node(
       package='robot_localization',
       executable='ekf_node',
       name='ekf_filter_node',
       output='screen',
       parameters=[ekf_config_path]
    )

    return LaunchDescription([
        pose_publisher_node,
        robot_localization_node,
        
    ])