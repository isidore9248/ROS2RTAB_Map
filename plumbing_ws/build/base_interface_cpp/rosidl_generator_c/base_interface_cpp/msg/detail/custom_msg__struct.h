// generated from rosidl_generator_c/resource/idl__struct.h.em
// with input from base_interface_cpp:msg/CustomMsg.idl
// generated code does not contain a copyright notice

#ifndef BASE_INTERFACE_CPP__MSG__DETAIL__CUSTOM_MSG__STRUCT_H_
#define BASE_INTERFACE_CPP__MSG__DETAIL__CUSTOM_MSG__STRUCT_H_

#ifdef __cplusplus
extern "C"
{
#endif

#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>


// Constants defined in the message

// Include directives for member types
// Member 'name'
#include "rosidl_runtime_c/string.h"

/// Struct defined in msg/CustomMsg in the package base_interface_cpp.
typedef struct base_interface_cpp__msg__CustomMsg
{
  rosidl_runtime_c__String name;
  int32_t age;
  double height;
} base_interface_cpp__msg__CustomMsg;

// Struct for a sequence of base_interface_cpp__msg__CustomMsg.
typedef struct base_interface_cpp__msg__CustomMsg__Sequence
{
  base_interface_cpp__msg__CustomMsg * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} base_interface_cpp__msg__CustomMsg__Sequence;

#ifdef __cplusplus
}
#endif

#endif  // BASE_INTERFACE_CPP__MSG__DETAIL__CUSTOM_MSG__STRUCT_H_
