from launch import LaunchDescription
from launch_ros.actions import Node

def generate_launch_description():
    node1=Node(package="turtlesim",executable="turtlesim_node",name="turtle1")
    node2=Node(package="turtlesim",executable="turtlesim_node",namespace="t1")
    node3=Node(package="turtlesim",executable="turtlesim_node",namespace="t1",name="turtle1")
    
    return LaunchDescription([node1,node2,node3])