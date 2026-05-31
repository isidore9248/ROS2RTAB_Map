#include <rclcpp/rclcpp.hpp>
#include <std_msgs/msg/string.hpp>

class Talker : public rclcpp::Node
{
public:
  Talker() : Node("talker_cpp")
  {
    RCLCPP_INFO(this->get_logger(), "发布节点创建完成");
    // 创建消息发布
    publisher_ = this->create_publisher<std_msgs::msg::String>("chatter", 10);
    // 创建定时器，定时发布消息
    timer_ = this->create_wall_timer(
        std::chrono::milliseconds(500),
        std::bind(&Talker::timer_callback, this));
  }

private:
  void timer_callback()
  {
    static int count_ = 0;
    auto message = std_msgs::msg::String();
    message.data = "Hello, ROS2! " + std::to_string(count_++);
    RCLCPP_INFO(this->get_logger(), "发布消息：'%s'", message.data.c_str());
    publisher_->publish(message);
  }

  rclcpp::Publisher<std_msgs::msg::String>::SharedPtr publisher_;
  rclcpp::TimerBase::SharedPtr timer_;
};

int main(int argc, char *argv[])
{
  rclcpp::init(argc, argv);
  rclcpp::spin(std::make_shared<Talker>());
  rclcpp::shutdown();
  return 0;
}