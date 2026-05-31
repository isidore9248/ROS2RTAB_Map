#include <rclcpp/rclcpp.hpp>
#include <std_msgs/msg/string.hpp>
#include <base_interface_cpp/msg/custom_msg.hpp>

class CusromTalker : public rclcpp::Node
{
public:
    CusromTalker() : Node("custom_talker_cpp")
    {
        RCLCPP_INFO(this->get_logger(), "自定义发布节点创建完成");

        publisher_ = this->create_publisher<base_interface_cpp::msg::CustomMsg>(
            "custom_chatter", 10);
        timer_ = this->create_wall_timer(
            std::chrono::milliseconds(500),
            std::bind(&CusromTalker::timer_callback, this));
    }

private:
    void timer_callback()
    {
        static int count_ = 0;
        auto message = base_interface_cpp::msg::CustomMsg();
        message.name = "ROS2_Custom_Message" + std::to_string(++count_);
        message.age = count_ * 100;
        message.height = 1.75 + count_ * 0.01;
        RCLCPP_INFO(this->get_logger(),
                    "发布自定义消息 name='%s', age=%d, height=%.2f",
                    message.name.c_str(), message.age, message.height);
        publisher_->publish(message);
    }

    rclcpp::Publisher<base_interface_cpp::msg::CustomMsg>::SharedPtr publisher_;
    rclcpp::TimerBase::SharedPtr timer_;
};

int main(int argc, char **argv)
{
    rclcpp::init(argc, argv);
    rclcpp::spin(std::make_shared<CusromTalker>());
    rclcpp::shutdown();
    return 0;
}