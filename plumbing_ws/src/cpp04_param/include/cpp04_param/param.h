#pragma once

#include "rclcpp/rclcpp.hpp"
#include <string>

class paramnode : public rclcpp::Node
{
public:
  paramnode();
};

class param_server : public rclcpp::Node
{
public:
  param_server();
  void param_add();
  void param_delete();
  void param_modify();
  void param_get();
};

class param_client : public rclcpp::Node
{
public:
  param_client(std::string node_name);
  bool is_connected();
  void get_param();
  void modify_param();

private:
  rclcpp::SyncParametersClient::SharedPtr client_;
};
