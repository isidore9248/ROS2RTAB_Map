#include "rclcpp/rclcpp.hpp"
#include "cpp04_param/param.h"

int main(int argc, char **argv)
{
    rclcpp::init(argc, argv);
    auto node = std::make_shared<param_server>();
    node->param_add();
    node->param_get();
    node->param_modify();
    node->param_delete();
    rclcpp::spin(node);
    rclcpp::shutdown();
    return 0;
}