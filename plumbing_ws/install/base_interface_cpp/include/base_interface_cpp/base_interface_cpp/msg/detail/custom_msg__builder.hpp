// generated from rosidl_generator_cpp/resource/idl__builder.hpp.em
// with input from base_interface_cpp:msg/CustomMsg.idl
// generated code does not contain a copyright notice

#ifndef BASE_INTERFACE_CPP__MSG__DETAIL__CUSTOM_MSG__BUILDER_HPP_
#define BASE_INTERFACE_CPP__MSG__DETAIL__CUSTOM_MSG__BUILDER_HPP_

#include <algorithm>
#include <utility>

#include "base_interface_cpp/msg/detail/custom_msg__struct.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


namespace base_interface_cpp
{

namespace msg
{

namespace builder
{

class Init_CustomMsg_height
{
public:
  explicit Init_CustomMsg_height(::base_interface_cpp::msg::CustomMsg & msg)
  : msg_(msg)
  {}
  ::base_interface_cpp::msg::CustomMsg height(::base_interface_cpp::msg::CustomMsg::_height_type arg)
  {
    msg_.height = std::move(arg);
    return std::move(msg_);
  }

private:
  ::base_interface_cpp::msg::CustomMsg msg_;
};

class Init_CustomMsg_age
{
public:
  explicit Init_CustomMsg_age(::base_interface_cpp::msg::CustomMsg & msg)
  : msg_(msg)
  {}
  Init_CustomMsg_height age(::base_interface_cpp::msg::CustomMsg::_age_type arg)
  {
    msg_.age = std::move(arg);
    return Init_CustomMsg_height(msg_);
  }

private:
  ::base_interface_cpp::msg::CustomMsg msg_;
};

class Init_CustomMsg_name
{
public:
  Init_CustomMsg_name()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_CustomMsg_age name(::base_interface_cpp::msg::CustomMsg::_name_type arg)
  {
    msg_.name = std::move(arg);
    return Init_CustomMsg_age(msg_);
  }

private:
  ::base_interface_cpp::msg::CustomMsg msg_;
};

}  // namespace builder

}  // namespace msg

template<typename MessageType>
auto build();

template<>
inline
auto build<::base_interface_cpp::msg::CustomMsg>()
{
  return base_interface_cpp::msg::builder::Init_CustomMsg_name();
}

}  // namespace base_interface_cpp

#endif  // BASE_INTERFACE_CPP__MSG__DETAIL__CUSTOM_MSG__BUILDER_HPP_
