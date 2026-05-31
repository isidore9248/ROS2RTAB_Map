#include "rclcpp/rclcpp.hpp"
#include "cpp04_param/param.h"

int main(int argc, char **argv)
{
  rclcpp::init(argc, argv);
  auto node = std::make_shared<paramnode>();
  rclcpp::spin(node);
  return 0;
}