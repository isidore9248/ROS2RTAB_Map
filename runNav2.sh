#!/bin/bash

# 自动启动ROS2 Navigation2导航脚本

# 设置工作空间路径
WS_PATH="/home/ros2/ROS2"
RTABMAP_WS="$WS_PATH/RTABmap_ws"
SIM_WS="$WS_PATH/RTABmapsim_ws"

# 检查工作空间是否存在
if [ ! -d "$SIM_WS" ]; then
    echo "错误：仿真工作空间不存在: $SIM_WS"
    exit 1
fi

if [ ! -d "$RTABMAP_WS" ]; then
    echo "错误：RTAB-Map工作空间不存在: $RTABMAP_WS"
    exit 1
fi

echo "正在启动ROS2 Navigation2导航环境..."

# 启动第一个终端 - Gazebo仿真 (如果尚未运行)
# 如果您已经运行了runRTAB.sh并且Gazebo仍在运行，可以注释掉下面这部分
gnome-terminal --tab --title="Gazebo仿真" -- bash -c "
    cd $SIM_WS
    echo '进入仿真工作空间: $SIM_WS'
    source ./install/setup.bash
    echo '启动Gazebo仿真...'
    ros2 launch fishbot_description gazebo_sim.launch.py
    exec bash"

# 等待几秒确保Gazebo完全启动
sleep 8

# 启动第二个终端 - RTAB-Map (定位模式)
gnome-terminal --tab --title="RTAB-Map定位" -- bash -c "
    cd $RTABMAP_WS
    echo '进入RTAB-Map工作空间: $RTABMAP_WS'
    source ./install/setup.bash
    echo '启动RTAB-Map定位节点...'
    ros2 launch rtabmap_launch rtabmap.launch.py \
        rgb_topic:=/camera_sensor/image_raw \
        depth_topic:=/camera_sensor/depth/image_raw \
        camera_info_topic:=/camera_sensor/camera_info \
        frame_id:=base_footprint \
        use_sim_time:=true \
        imu_topic:=/imu \
        localization:=true \
        rtabmap_args:="--delete_db_on_start false"
    exec bash"

# 等待几-秒确保RTAB-Map完全启动
sleep 8

# 启动第三个终端 - Navigation2
gnome-terminal --tab --title="Navigation2" -- bash -c "
    cd $SIM_WS
    echo '进入仿真工作空间: $SIM_WS'
    source ./install/setup.bash
    echo '启动Navigation2...'
    ros2 launch fishbot_navigation nav2.launch.py use_sim_time:=true
    exec bash"

echo "所有终端已启动！"
echo "- 第一个终端：Gazebo仿真"
echo "- 第二个终端：RTAB-Map定位"
echo "- 第三个终端：Navigation2"