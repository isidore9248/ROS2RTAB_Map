#include <rclcpp/rclcpp.hpp>
#include "cpp03_action/demo01_action.h"



int main(int argc, char **argv)
{
  rclcpp::init(argc, argv);
  auto action_server_node = std::make_shared<ActionServerNode>();
  rclcpp::spin(action_server_node);
  rclcpp::shutdown();
  return 0;
}