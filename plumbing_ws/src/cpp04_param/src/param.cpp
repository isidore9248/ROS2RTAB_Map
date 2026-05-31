#include "rclcpp/rclcpp.hpp"
#include "cpp04_param/param.h"
#include <string>
#include <iostream>

paramnode::paramnode() : Node("demo00_param")
{
    RCLCPP_INFO(this->get_logger(), "Node has been started.");
    rclcpp::Parameter param1("car_name", "Tesla");
    rclcpp::Parameter param2("car_position", 10);
    RCLCPP_INFO(this->get_logger(), "param-name:%s param-key:%s", param1.get_name().c_str(), param1.value_to_string().c_str());
    RCLCPP_INFO(this->get_logger(), "param-name:%s param-key:%s", param2.get_name().c_str(), param2.value_to_string().c_str());
}

//*允许delete数据，在传入node参数加入声明
param_server::param_server()
    : Node("param_server",
           rclcpp::NodeOptions().allow_undeclared_parameters(true) /*.automatically_declare_parameters_from_overrides(true)*/)
//* allow_undeclared_parameters 允许set_parameter操作
{
    RCLCPP_INFO(this->get_logger(), "param_server node has been started.");
}

void param_server::param_add()
{
    this->declare_parameter("robot_name", "name1");
    this->declare_parameter("robot_id", 1);
    this->declare_parameter("robot_speed", 20.0);
    RCLCPP_INFO(this->get_logger(), "Parameters have been added.");
}

void param_server::param_delete()
{
    // 不能删除declare的参数,只能删除set_parameter添加的参数
    // this->undeclare_parameter("robot_id");
}

void param_server::param_modify()
{
    RCLCPP_INFO(this->get_logger(), "the old robot_speed parameter is %s", this->get_parameter("robot_speed").value_to_string().c_str());
    this->set_parameter(rclcpp::Parameter("robot_speed", 10.0));
    RCLCPP_INFO(this->get_logger(), "robot_speed parameter has been modified. the new one is %s", this->get_parameter("robot_speed").value_to_string().c_str());
}

void param_server::param_get()
{
    rclcpp::Parameter robot_name_param = this->get_parameter("robot_name");
    RCLCPP_INFO(this->get_logger(), "robot_name: %s", robot_name_param.value_to_string().c_str());
}

param_client::param_client(std::string node_name) : Node("param_client")
{
    RCLCPP_INFO(this->get_logger(), "param_client node has been started.");
    client_ = std::make_shared<rclcpp::SyncParametersClient>(this, node_name); //*需要连接的节点名称
}

bool param_client::is_connected()
{
    while (client_->wait_for_service(std::chrono::seconds(1)) == false)
    {
        if (false == rclcpp::ok())
        {
            RCLCPP_ERROR(this->get_logger(), "Interrupted while waiting for the service. Exiting.");
            return false;
        }
        RCLCPP_INFO(this->get_logger(), "service not available, waiting again...");
    }
    return true;
}

void param_client::get_param()
{
    //*模板类型是 返回值类型,即为参数的value类型
    std::string robot_name = client_->get_parameter<std::string>("robot_name");
    int robot_id = client_->get_parameter<int>("robot_id");
    float robot_speed = client_->get_parameter<float>("robot_speed");

    RCLCPP_INFO(this->get_logger(), "From param_server node get parameters: robot_name=%s, robot_id=%d, robot_speed=%.2f",
                robot_name.c_str(), robot_id, robot_speed);
}

void param_client::modify_param()
{

    client_->set_parameters({rclcpp::Parameter("robot_id", 2)});
    client_->set_parameters({rclcpp::Parameter("robot_speed", 50.0)});
    client_->set_parameters({rclcpp::Parameter("robot_name", "name2")});
}
