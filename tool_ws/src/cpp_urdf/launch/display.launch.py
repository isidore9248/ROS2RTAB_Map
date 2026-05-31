from launch import LaunchDescription
from launch_ros.actions import Node
from launch_ros.descriptions import ParameterValue
from launch.substitutions import Command
from ament_index_python.packages import get_package_share_directory
from launch.actions import DeclareLaunchArgument
from launch.substitutions import LaunchConfiguration

def generate_launch_description():
    # 节点1 rviz2
    rviz2_node = Node(package="rviz2", executable="rviz2", 
                      arguments=["-d", get_package_share_directory("cpp_urdf") + "/rviz/rviz.rviz"])
    # 节点2 robot_state_publisher
    model = DeclareLaunchArgument(name = "model", default_value=get_package_share_directory("cpp_urdf") + "/urdf/urdf/demo04_car.urdf")
    robot_description = ParameterValue(Command(["xacro ", LaunchConfiguration("model")]))
    robot_state_publisher_node = Node(
        package="robot_state_publisher", 
        executable="robot_state_publisher",
        parameters=[{"robot_description": robot_description}],
    )
    # 节点3 joint_state_publisher
    joint_state_publisher_node = Node(
        package="joint_state_publisher", 
        executable="joint_state_publisher",
    )
    return LaunchDescription([model, rviz2_node, robot_state_publisher_node, joint_state_publisher_node])