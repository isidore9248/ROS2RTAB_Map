#!/bin/bash


WS_PATH="/home/ros2/ROS2"

SIM_WS="$WS_PATH/RTABmapsim_ws"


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


# 2. 第二个终端：启动键盘遥控
# 这个命令会打开第二个新终端，并运行键盘控制节点
gnome-terminal --tab --title="键盘遥控" -- bash -c "
    cd $SIM_WS
    echo '进入仿真工作空间: $SIM_WS'
    source ./install/setup.bash
    echo '启动键盘遥控...'
    ros2 run teleop_twist_keyboard teleop_twist_keyboard --ros-args -p speed:=0.15 -p turn:=0.4
    exec bash"

sleep 8


# 3. 第三个终端：启动SLAM
# 这个命令会打开第三个新终端，并启动slam_toolbox
gnome-terminal --tab --title="SLAM" -- bash -c "
    cd $SIM_WS
    echo '进入仿真工作空间: $SIM_WS'
    source ./install/setup.bash
    echo '启动SLAM...'
    ros2 launch slam_toolbox online_async_launch.py use_sim_time:=True
    exec bash"

echo "已在三个独立的终端中启动所有命令。"