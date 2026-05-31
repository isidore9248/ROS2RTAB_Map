// generated from rosidl_generator_cpp/resource/idl__builder.hpp.em
// with input from base_interface_cpp:srv/CustomSrv.idl
// generated code does not contain a copyright notice

#ifndef BASE_INTERFACE_CPP__SRV__DETAIL__CUSTOM_SRV__BUILDER_HPP_
#define BASE_INTERFACE_CPP__SRV__DETAIL__CUSTOM_SRV__BUILDER_HPP_

#include <algorithm>
#include <utility>

#include "base_interface_cpp/srv/detail/custom_srv__struct.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


namespace base_interface_cpp
{

namespace srv
{

namespace builder
{

class Init_CustomSrv_Request_num2
{
public:
  explicit Init_CustomSrv_Request_num2(::base_interface_cpp::srv::CustomSrv_Request & msg)
  : msg_(msg)
  {}
  ::base_interface_cpp::srv::CustomSrv_Request num2(::base_interface_cpp::srv::CustomSrv_Request::_num2_type arg)
  {
    msg_.num2 = std::move(arg);
    return std::move(msg_);
  }

private:
  ::base_interface_cpp::srv::CustomSrv_Request msg_;
};

class Init_CustomSrv_Request_num1
{
public:
  Init_CustomSrv_Request_num1()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_CustomSrv_Request_num2 num1(::base_interface_cpp::srv::CustomSrv_Request::_num1_type arg)
  {
    msg_.num1 = std::move(arg);
    return Init_CustomSrv_Request_num2(msg_);
  }

private:
  ::base_interface_cpp::srv::CustomSrv_Request msg_;
};

}  // namespace builder

}  // namespace srv

template<typename MessageType>
auto build();

template<>
inline
auto build<::base_interface_cpp::srv::CustomSrv_Request>()
{
  return base_interface_cpp::srv::builder::Init_CustomSrv_Request_num1();
}

}  // namespace base_interface_cpp


namespace base_interface_cpp
{

namespace srv
{

namespace builder
{

class Init_CustomSrv_Response_sum
{
public:
  Init_CustomSrv_Response_sum()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  ::base_interface_cpp::srv::CustomSrv_Response sum(::base_interface_cpp::srv::CustomSrv_Response::_sum_type arg)
  {
    msg_.sum = std::move(arg);
    return std::move(msg_);
  }

private:
  ::base_interface_cpp::srv::CustomSrv_Response msg_;
};

}  // namespace builder

}  // namespace srv

template<typename MessageType>
auto build();

template<>
inline
auto build<::base_interface_cpp::srv::CustomSrv_Response>()
{
  return base_interface_cpp::srv::builder::Init_CustomSrv_Response_sum();
}

}  // namespace base_interface_cpp

#endif  // BASE_INTERFACE_CPP__SRV__DETAIL__CUSTOM_SRV__BUILDER_HPP_
