#!/bin/bash

# 自动启动ROS2 RTAB-Map建图脚本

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

# echo "删除旧地图数据库..."
rm -f ~/.ros/rtabmap.db
# echo "设置环境变量"
# export RMW_IMPLEMENTATION=rmw_cyclonedds_cpp

echo "正在启动ROS2 RTAB-Map建图环境..."

# 启动第一个终端 - Gazebo仿真
gnome-terminal --tab --title="Gazebo仿真" -- bash -c "
    cd $SIM_WS
    echo '进入仿真工作空间: $SIM_WS'
    source ./install/setup.bash
    echo '启动Gazebo仿真...'
    ros2 launch fishbot_description gazebo_sim.launch.py
    exec bash"

# 等待几秒确保Gazebo完全启动
sleep 8

# 启动第二个终端 - RTAB-Map
gnome-terminal --tab --title="RTAB-Map建图" -- bash -c "

    cd $RTABMAP_WS
    echo '进入RTAB-Map工作空间: $RTABMAP_WS'
    source ./install/setup.bash
    echo '启动RTAB-Map建图节点...'
    ros2 launch rtabmap_launch rtabmap.launch.py \
        rgb_topic:=/camera_sensor/image_raw \
        depth_topic:=/camera_sensor/depth/image_raw \
        camera_info_topic:=/camera_sensor/camera_info \
        frame_id:=base_footprint \
        use_sim_time:=true \
        imu_topic:=/imu
        # delete_db_on_start:=true
        # odom_topic:=/rtabmap/odom
    exec bash"


# 等待几秒确保RTAB-Map完全启动
sleep 8

# 启动第三个终端 - 键盘控制
gnome-terminal --tab --title="键盘控制" -- bash -c "
    cd $SIM_WS
    echo '进入仿真工作空间: $SIM_WS'
    source ./install/setup.bash
    echo '启动键盘控制节点...'
    # ros2 run teleop_twist_keyboard teleop_twist_keyboard
    ros2 run teleop_twist_keyboard teleop_twist_keyboard \
        --ros-args -p speed:=0.15 -p turn:=0.4
    exec bash"

echo "所有终端已启动！"
echo "- 第一个终端：Gazebo仿真"
echo "- 第二个终端：RTAB-Map建图"
echo "- 第三个终端：键盘控制"
