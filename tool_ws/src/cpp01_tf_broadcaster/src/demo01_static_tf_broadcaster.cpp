#include "rclcpp/rclcpp.hpp"
#include "tf2_ros/static_transform_broadcaster.h"
#include "geometry_msgs/msg/transform_stamped.hpp"
#include "tf2/LinearMath/Quaternion.h"

class TFStaticBroadcaster : public rclcpp::Node
{
public:
  TFStaticBroadcaster(char *val[]) : Node("static_tf_broadcaster")
  {
    RCLCPP_INFO(this->get_logger(), "Static TF Broadcaster Node has been started.");
    static_broadcaster_ = std::make_shared<tf2_ros::StaticTransformBroadcaster>(this);
    publish_static_tf(val);
  }

private:
  void publish_static_tf(char *val[])
  {
    geometry_msgs::msg::TransformStamped static_transform_stamped;

    static_transform_stamped.header.stamp = this->now();
    static_transform_stamped.header.frame_id = val[7]; // parent_frame
    static_transform_stamped.child_frame_id = val[8];  // child_frame

    // * 转换为 float
    static_transform_stamped.transform.translation.x = atof(val[1]); // x
    static_transform_stamped.transform.translation.y = atof(val[2]); // y
    static_transform_stamped.transform.translation.z = atof(val[3]); // z

    // * 使用四元数表示旋转,欧拉角转四元数
    tf2::Quaternion quat;
    //?欧拉角转四元数
    quat.setRPY(atof(val[4]), atof(val[5]), atof(val[6])); // roll, pitch, yaw
    static_transform_stamped.transform.rotation.x = quat.x();
    static_transform_stamped.transform.rotation.y = quat.y();
    static_transform_stamped.transform.rotation.z = quat.z();
    static_transform_stamped.transform.rotation.w = quat.w();

    static_broadcaster_->sendTransform(static_transform_stamped);
    RCLCPP_INFO(this->get_logger(), "Published static transform");
  }
  std::shared_ptr<tf2_ros::StaticTransformBroadcaster> static_broadcaster_;
};

//**  x y z roll pitch yaw parent_frame child_frame */
/**
ros2 run cpp01_tf_broadcaster demo01_static_tf_broadcaster 0.4 0 0.2 0 0 0 base_link laser
*/
int main(int argc, char **argv)
{
  rclcpp::init(argc, argv);
  auto node = std::make_shared<TFStaticBroadcaster>(argv);

  rclcpp::spin(node);
  rclcpp::shutdown();
  return 0;
}