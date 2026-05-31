#include "rclcpp/rclcpp.hpp"
#include "cpp04_param/param.h"

int main(int argc, char **argv)
{
  rclcpp::init(argc, argv);
  auto node = std::make_shared<param_client>("param_server");
  bool is_connected = node->is_connected();
  if (is_connected == false)
  {
    exit(0);
  }

  node->get_param();
  node->modify_param();
  node->get_param();

  rclcpp::spin(node);
  rclcpp::shutdown();
  return 0;
}