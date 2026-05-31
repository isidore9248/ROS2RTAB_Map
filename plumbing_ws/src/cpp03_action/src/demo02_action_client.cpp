#include <rclcpp/rclcpp.hpp>
#include "cpp03_action/demo01_action.h"

int main(int argc, char **argv)
{
    if (argc != 2)
    {
        RCLCPP_ERROR(rclcpp::get_logger("rclcpp"), "参数错误！请传入一个整数目标值");
        return 1;
    }

    rclcpp::init(argc, argv);
    auto action_client_node = std::make_shared<ActionClientNode>();
    action_client_node->send_goal(atoi(argv[1]));
    rclcpp::spin(action_client_node);
    rclcpp::shutdown();
    return 0;
}