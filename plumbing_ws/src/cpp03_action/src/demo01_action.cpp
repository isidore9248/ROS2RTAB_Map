
#include <rclcpp/rclcpp.hpp>
#include "cpp03_action/demo01_action.h"
#include "base_interface_cpp/action/custom_act.hpp"
#include <rclcpp_action/rclcpp_action.hpp>
#include <thread>
#include <iostream>
ActionServerNode::ActionServerNode() : Node("action_server_cpp")
{
    RCLCPP_INFO(this->get_logger(), "动作服务器节点创建完成");
    // 在这里可以添加动作服务器的初始化代码
    action_server_ = rclcpp_action::create_server<base_interface_cpp::action ::CustomAct>(this, "action_custom",
                                                                                          std::bind(&ActionServerNode::handle_goal, this, std::placeholders::_1, std::placeholders::_2),
                                                                                          std::bind(&ActionServerNode::handle_cancel, this, std::placeholders::_1),
                                                                                          std::bind(&ActionServerNode::handle_accepted, this, std::placeholders::_1));
}

rclcpp_action::GoalResponse ActionServerNode::handle_goal(
    const rclcpp_action::GoalUUID &uuid,
    std::shared_ptr<const base_interface_cpp::action::CustomAct::Goal> goal)
{
    (void)uuid; // 未使用参数避免编译警告

    RCLCPP_INFO(this->get_logger(), "收到新目标请求，目标值：%d", goal->num);
    if (goal->num <= 0)
    {
        return rclcpp_action::GoalResponse::REJECT;
    }

    return rclcpp_action::GoalResponse::ACCEPT_AND_EXECUTE;
}

rclcpp_action::CancelResponse ActionServerNode::handle_cancel(
    const std::shared_ptr<rclcpp_action::ServerGoalHandle<base_interface_cpp::action::CustomAct>> goal_handle)
{

    (void)goal_handle;
    RCLCPP_INFO(this->get_logger(), "接收到任务取消请求");
    return rclcpp_action::CancelResponse::ACCEPT;
}

void ActionServerNode::handle_accepted(std::shared_ptr<rclcpp_action::ServerGoalHandle<base_interface_cpp::action::CustomAct>> goal_handle)
{
    std::thread task1 = std::thread(
        std::bind(&ActionServerNode::execute, this, goal_handle));
    task1.detach();
    // task1.join();
}

void ActionServerNode::execute(std::shared_ptr<rclcpp_action::ServerGoalHandle<base_interface_cpp::action::CustomAct>> goal_handle)
{
    //* 1生成连续反馈
    int num = goal_handle->get_goal()->num;
    int sum = 0;
    float percent = 0.0;

    auto feedback = std::make_shared<base_interface_cpp::action::CustomAct::Feedback>();
    auto result = std::make_shared<base_interface_cpp::action::CustomAct::Result>();

    for (int i = 0; i <= num; ++i)
    {

        if (goal_handle->is_canceling())
        {
            RCLCPP_INFO(this->get_logger(), "任务取消成功");
            result->sum = sum;
            goal_handle->canceled(result);
            return;
        }

        sum += i;
        percent = (float)i / (float)num;
        feedback->progress = percent;

        goal_handle->publish_feedback(feedback);
        RCLCPP_INFO(this->get_logger(), "已完成：%.2f%%", percent * 100.0);
        std::this_thread::sleep_for(std::chrono::milliseconds(500));
    }

    //* 2生成最终结果
    if (rclcpp::ok())
    {
        result->sum = sum;
        RCLCPP_INFO(this->get_logger(), "任务完成，结果：%d", result->sum);
        goal_handle->succeed(result);
    }
}

ActionClientNode ::ActionClientNode() : Node("action_client_cpp")
{
    RCLCPP_INFO(this->get_logger(), "动作客户端节点创建完成");
    // 在这里可以添加动作客户端的初始化代码
    action_client_ = rclcpp_action::create_client<base_interface_cpp::action::CustomAct>(this, "action_custom");
}

void ActionClientNode::send_goal(int32_t goal_value)
{
    (void)goal_value;
    bool if_connect = this->action_client_->wait_for_action_server(std::chrono::seconds(2));
    if (if_connect == false)
    {
        RCLCPP_ERROR(this->get_logger(), "动作服务器连接失败！");
        exit(0);
    }

    base_interface_cpp::action::CustomAct::Goal goal_msg;
    goal_msg.num = goal_value;
    rclcpp_action::Client<base_interface_cpp::action::CustomAct>::SendGoalOptions send_goal_options;
    send_goal_options.goal_response_callback = std::bind(&ActionClientNode::goal_response_callback, this, std::placeholders::_1);
    send_goal_options.feedback_callback = std::bind(&ActionClientNode::feedback_callback, this, std::placeholders::_1, std::placeholders::_2);
    send_goal_options.result_callback = std::bind(&ActionClientNode::result_callback, this, std::placeholders::_1);
    // 异步发送目标
    auto goal_handle_future = action_client_->async_send_goal(goal_msg, send_goal_options);
}

void ActionClientNode::goal_response_callback(rclcpp_action::ClientGoalHandle<base_interface_cpp::action::CustomAct>::SharedPtr goal_handle)
{
    if (goal_handle == nullptr)
    {
        RCLCPP_ERROR(this->get_logger(), "目标被拒绝！");
    }
    else
    {
        RCLCPP_INFO(this->get_logger(), "目标被接受，正在执行！");
    }
}
void ActionClientNode::feedback_callback(rclcpp_action::ClientGoalHandle<base_interface_cpp::action::CustomAct>::SharedPtr goalhandle,
                                         const std::shared_ptr<const base_interface_cpp::action::CustomAct::Feedback> feedback)
{
    RCLCPP_INFO(this->get_logger(), "收到反馈：%.2f", feedback->progress);
    (void)goalhandle;
}

void ActionClientNode::result_callback(const rclcpp_action::ClientGoalHandle<base_interface_cpp::action::CustomAct>::WrappedResult &result)
{
    if (result.code == rclcpp_action::ResultCode::SUCCEEDED)
    {
        RCLCPP_INFO(this->get_logger(), "任务成功完成，结果：%d", result.result->sum);
    }
    else if (result.code == rclcpp_action::ResultCode::ABORTED)
    {
        RCLCPP_ERROR(this->get_logger(), "任务被中止！");
    }
    else if (result.code == rclcpp_action::ResultCode::CANCELED)
    {
        RCLCPP_ERROR(this->get_logger(), "任务被取消！");
    }
    else
    {
        RCLCPP_ERROR(this->get_logger(), "未知结果状态！");
    }
}