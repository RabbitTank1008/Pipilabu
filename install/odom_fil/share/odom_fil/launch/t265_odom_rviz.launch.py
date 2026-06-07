import os
from launch import LaunchDescription
from launch.actions import IncludeLaunchDescription, ExecuteProcess
from launch.launch_description_sources import PythonLaunchDescriptionSource
from launch_ros.actions import Node
from ament_index_python.packages import get_package_share_directory

def generate_launch_description():
    
    # 1. Đường dẫn tới file launch của Realsense
    try:
        realsense_share = get_package_share_directory('realsense2_camera')
        realsense_launch_path = os.path.join(realsense_share, 'launch', 'rs_launch.py')
    except Exception:
        realsense_launch_path = '/home/longcv/ros2_ws/src/realsense-ros/realsense2_camera/launch/rs_launch.py'
    
    # 2. Khởi chạy Node T265 với các tham số cơ bản truyền trực tiếp
    t265_node = IncludeLaunchDescription(
        PythonLaunchDescriptionSource(realsense_launch_path),
        launch_arguments={
            'enable_pose': 'true',
            'enable_fisheye1': 'true',
            'enable_fisheye2': 'true',
            'publish_tf': 'true'
        }.items()
    )

    # 3. NODE TẠO TỌA ĐỘ GIẢ LẬP: Ghim 'odom' vào 'camera_pose_frame' (hoặc camera_link)
    # Node này sẽ ép hệ thống sinh ra chữ odom trên RViz2 cho bạn chọn
    static_tf_node = Node(
        package='tf2_ros',
        executable='static_transform_publisher',
        arguments=['0', '0', '0', '0', '0', '0', 'odom', 'camera_pose_frame']
    )

    # 4. Gọi RViz2
    rviz_node = ExecuteProcess(
        cmd=['rviz2'],
        output='screen'
    )

    return LaunchDescription([
        t265_node,
        static_tf_node,  # Chạy kèm node tạo tọa độ này
        rviz_node
    ])