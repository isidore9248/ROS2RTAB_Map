// generated from rosidl_generator_c/resource/idl__struct.h.em
// with input from base_interface_cpp:srv/CustomSrv.idl
// generated code does not contain a copyright notice

#ifndef BASE_INTERFACE_CPP__SRV__DETAIL__CUSTOM_SRV__STRUCT_H_
#define BASE_INTERFACE_CPP__SRV__DETAIL__CUSTOM_SRV__STRUCT_H_

#ifdef __cplusplus
extern "C"
{
#endif

#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>


// Constants defined in the message

/// Struct defined in srv/CustomSrv in the package base_interface_cpp.
typedef struct base_interface_cpp__srv__CustomSrv_Request
{
  int32_t num1;
  int32_t num2;
} base_interface_cpp__srv__CustomSrv_Request;

// Struct for a sequence of base_interface_cpp__srv__CustomSrv_Request.
typedef struct base_interface_cpp__srv__CustomSrv_Request__Sequence
{
  base_interface_cpp__srv__CustomSrv_Request * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} base_interface_cpp__srv__CustomSrv_Request__Sequence;


// Constants defined in the message

/// Struct defined in srv/CustomSrv in the package base_interface_cpp.
typedef struct base_interface_cpp__srv__CustomSrv_Response
{
  int32_t sum;
} base_interface_cpp__srv__CustomSrv_Response;

// Struct for a sequence of base_interface_cpp__srv__CustomSrv_Response.
typedef struct base_interface_cpp__srv__CustomSrv_Response__Sequence
{
  base_interface_cpp__srv__CustomSrv_Response * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} base_interface_cpp__srv__CustomSrv_Response__Sequence;

#ifdef __cplusplus
}
#endif

#endif  // BASE_INTERFACE_CPP__SRV__DETAIL__CUSTOM_SRV__STRUCT_H_
