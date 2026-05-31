#include <rclcpp/rclcpp.hpp>
#include <std_msgs/msg/string.hpp>
#include <base_interface_cpp/msg/custom_msg.hpp>

class CustomListener : public rclcpp::Node
{
public:
    CustomListener() : Node("custom_listener_cpp")
    {
        RCLCPP_INFO(this->get_logger(), "自定义订阅节点创建完成");
        subscription_ = this->create_subscription<base_interface_cpp::msg::CustomMsg>(
            "custom_chatter", 10,
            std::bind(&CustomListener::topic_callback, this, std::placeholders::_1));
    }

private:
    void topic_callback(const base_interface_cpp::msg::CustomMsg::SharedPtr msg) const
    {
        RCLCPP_INFO(this->get_logger(),
                    "接收到自定义消息 name='%s', age=%d, height=%.2f",
                    msg->name.c_str(), msg->age, msg->height);
    }
    rclcpp::Subscription<base_interface_cpp::msg::CustomMsg>::SharedPtr subscription_;
};

int main(int argc, char **argv)
{
    rclcpp::init(argc, argv);
    rclcpp::spin(std::make_shared<CustomListener>());
    rclcpp::shutdown();
    return 0;
}