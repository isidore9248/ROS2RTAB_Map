#pragma once

#include <rclcpp/rclcpp.hpp>
#include "cpp03_action/demo01_action.h"
#include "base_interface_cpp/action/custom_act.hpp"
#include <rclcpp_action/rclcpp_action.hpp>

class ActionServerNode : public rclcpp::Node
{
public:
    ActionServerNode();

private:
    rclcpp_action::GoalResponse handle_goal(
        const rclcpp_action::GoalUUID &uuid,
        std::shared_ptr<const base_interface_cpp::action::CustomAct::Goal> goal);

    rclcpp_action::CancelResponse handle_cancel(
        const std::shared_ptr<rclcpp_action::ServerGoalHandle<base_interface_cpp::action::CustomAct>> goal_handle);

    void handle_accepted(std::shared_ptr<rclcpp_action::ServerGoalHandle<base_interface_cpp::action::CustomAct>> goal_handle);

    void execute(std::shared_ptr<rclcpp_action::ServerGoalHandle<base_interface_cpp::action::CustomAct>> goal_handle);

    rclcpp_action::Server<base_interface_cpp::action::CustomAct>::SharedPtr action_server_;
};

class ActionClientNode : public rclcpp::Node
{
public:
    ActionClientNode();
    void send_goal(int32_t goal_value);

private:
    void goal_response_callback(rclcpp_action::ClientGoalHandle<base_interface_cpp::action::CustomAct>::SharedPtr goal_handle);
    void feedback_callback(rclcpp_action::ClientGoalHandle<base_interface_cpp::action::CustomAct>::SharedPtr,
                           const std::shared_ptr<const base_interface_cpp::action::CustomAct::Feedback> feedback);
    void result_callback(const rclcpp_action::ClientGoalHandle<base_interface_cpp::action::CustomAct>::WrappedResult &result);

    rclcpp_action::Client<base_interface_cpp::action::CustomAct>::SharedPtr action_client_;
};