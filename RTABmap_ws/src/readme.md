```bash
cd RTABmap_ws
git clone https://github.com/introlab/rtabmap.git src/rtabmap
git clone --branch ros2 https://github.com/introlab/rtabmap_ros.git src/rtabmap_ros

sudo rosdep init
rosdep update && rosdep install --from-paths src --ignore-src -r -y

export MAKEFLAGS="-j2"
sudo apt remove ros-humble-rtabmap*
colcon build --symlink-install --cmake-args -DCMAKE_BUILD_TYPE=Release

```
