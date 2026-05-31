#include "rclcpp/rclcpp.hpp"

class newnode : public rclcpp::Node
{
  public:
    newnode() : Node("demo01_launch_cpp_node","t1_ns")
    {
      RCLCPP_INFO(this->get_logger(), "Demo01 Launch C++ Node Created.");
    }

};

int main(int argc, char *argv[])
{
  rclcpp::init(argc, argv);
  std::shared_ptr<newnode> node = std::make_shared<newnode>();
  rclcpp::spin(node);
  rclcpp::shutdown();
  return 0;
}