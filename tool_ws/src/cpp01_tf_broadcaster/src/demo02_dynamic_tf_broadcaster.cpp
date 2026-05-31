#include "rclcpp/rclcpp.hpp"
#include "tf2_ros/transform_broadcaster.h"
#include "turtlesim/msg/pose.hpp"
#include "geometry_msgs/msg/transform_stamped.hpp"
#include "tf2/LinearMath/Quaternion.h"


/*
流程：
1、订阅乌龟位置信息
2、将位置信息转换为坐标变换消息
3、广播坐标变换
*/

class TFDynamicBroadcaster : public rclcpp::Node
{
public:
    TFDynamicBroadcaster() : Node("dynamic_tf_broadcaster")
    {
        RCLCPP_INFO(this->get_logger(), "Dynamic TF Broadcaster Node has been started.");
        dynamic_broadcaster_ = std::make_shared<tf2_ros::TransformBroadcaster>(this);
        //* 订阅乌龟位姿话题
        std::string topic = "/turtle1/pose";
        pose_subscriber_ = create_subscription<turtlesim::msg::Pose>(topic, 10,
                                                                     std::bind(&TFDynamicBroadcaster::pose_callback,
                                                                               this, std::placeholders::_1));
    }

private:
    void pose_callback(const turtlesim::msg::Pose &pose)
    {
        RCLCPP_INFO(this->get_logger(), "i am in pose_callback function");

        geometry_msgs::msg::TransformStamped dynamic_transform_stamped;

        dynamic_transform_stamped.header.stamp = this->now();
        dynamic_transform_stamped.header.frame_id = "world";
        dynamic_transform_stamped.child_frame_id = "myturtle";

        dynamic_transform_stamped.transform.translation.x = pose.x;
        dynamic_transform_stamped.transform.translation.y = pose.y;
        dynamic_transform_stamped.transform.translation.z = 0.0;

        tf2::Quaternion quat;
        quat.setRPY(0, 0, pose.theta);
        dynamic_transform_stamped.transform.rotation.x = quat.x();
        dynamic_transform_stamped.transform.rotation.y = quat.y();
        dynamic_transform_stamped.transform.rotation.z = quat.z();
        dynamic_transform_stamped.transform.rotation.w = quat.w();

        dynamic_broadcaster_->sendTransform(dynamic_transform_stamped);
        RCLCPP_INFO(this->get_logger(), "Published dynamic transform");
    }
    std::shared_ptr<tf2_ros::TransformBroadcaster> dynamic_broadcaster_;
    rclcpp::Subscription<turtlesim::msg::Pose>::SharedPtr pose_subscriber_;
};

int main(int argc, char **argv)
{
    rclcpp::init(argc, argv);
    std::shared_ptr<rclcpp::Node> node = std::make_shared<TFDynamicBroadcaster>();

    rclcpp::spin(node);
    rclcpp::shutdown();
    return 0;
}