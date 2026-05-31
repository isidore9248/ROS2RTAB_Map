// generated from rosidl_generator_c/resource/idl__functions.h.em
// with input from base_interface_cpp:srv/CustomSrv.idl
// generated code does not contain a copyright notice

#ifndef BASE_INTERFACE_CPP__SRV__DETAIL__CUSTOM_SRV__FUNCTIONS_H_
#define BASE_INTERFACE_CPP__SRV__DETAIL__CUSTOM_SRV__FUNCTIONS_H_

#ifdef __cplusplus
extern "C"
{
#endif

#include <stdbool.h>
#include <stdlib.h>

#include "rosidl_runtime_c/visibility_control.h"
#include "base_interface_cpp/msg/rosidl_generator_c__visibility_control.h"

#include "base_interface_cpp/srv/detail/custom_srv__struct.h"

/// Initialize srv/CustomSrv message.
/**
 * If the init function is called twice for the same message without
 * calling fini inbetween previously allocated memory will be leaked.
 * \param[in,out] msg The previously allocated message pointer.
 * Fields without a default value will not be initialized by this function.
 * You might want to call memset(msg, 0, sizeof(
 * base_interface_cpp__srv__CustomSrv_Request
 * )) before or use
 * base_interface_cpp__srv__CustomSrv_Request__create()
 * to allocate and initialize the message.
 * \return true if initialization was successful, otherwise false
 */
ROSIDL_GENERATOR_C_PUBLIC_base_interface_cpp
bool
base_interface_cpp__srv__CustomSrv_Request__init(base_interface_cpp__srv__CustomSrv_Request * msg);

/// Finalize srv/CustomSrv message.
/**
 * \param[in,out] msg The allocated message pointer.
 */
ROSIDL_GENERATOR_C_PUBLIC_base_interface_cpp
void
base_interface_cpp__srv__CustomSrv_Request__fini(base_interface_cpp__srv__CustomSrv_Request * msg);

/// Create srv/CustomSrv message.
/**
 * It allocates the memory for the message, sets the memory to zero, and
 * calls
 * base_interface_cpp__srv__CustomSrv_Request__init().
 * \return The pointer to the initialized message if successful,
 * otherwise NULL
 */
ROSIDL_GENERATOR_C_PUBLIC_base_interface_cpp
base_interface_cpp__srv__CustomSrv_Request *
base_interface_cpp__srv__CustomSrv_Request__create();

/// Destroy srv/CustomSrv message.
/**
 * It calls
 * base_interface_cpp__srv__CustomSrv_Request__fini()
 * and frees the memory of the message.
 * \param[in,out] msg The allocated message pointer.
 */
ROSIDL_GENERATOR_C_PUBLIC_base_interface_cpp
void
base_interface_cpp__srv__CustomSrv_Request__destroy(base_interface_cpp__srv__CustomSrv_Request * msg);

/// Check for srv/CustomSrv message equality.
/**
 * \param[in] lhs The message on the left hand size of the equality operator.
 * \param[in] rhs The message on the right hand size of the equality operator.
 * \return true if messages are equal, otherwise false.
 */
ROSIDL_GENERATOR_C_PUBLIC_base_interface_cpp
bool
base_interface_cpp__srv__CustomSrv_Request__are_equal(const base_interface_cpp__srv__CustomSrv_Request * lhs, const base_interface_cpp__srv__CustomSrv_Request * rhs);

/// Copy a srv/CustomSrv message.
/**
 * This functions performs a deep copy, as opposed to the shallow copy that
 * plain assignment yields.
 *
 * \param[in] input The source message pointer.
 * \param[out] output The target message pointer, which must
 *   have been initialized before calling this function.
 * \return true if successful, or false if either pointer is null
 *   or memory allocation fails.
 */
ROSIDL_GENERATOR_C_PUBLIC_base_interface_cpp
bool
base_interface_cpp__srv__CustomSrv_Request__copy(
  const base_interface_cpp__srv__CustomSrv_Request * input,
  base_interface_cpp__srv__CustomSrv_Request * output);

/// Initialize array of srv/CustomSrv messages.
/**
 * It allocates the memory for the number of elements and calls
 * base_interface_cpp__srv__CustomSrv_Request__init()
 * for each element of the array.
 * \param[in,out] array The allocated array pointer.
 * \param[in] size The size / capacity of the array.
 * \return true if initialization was successful, otherwise false
 * If the array pointer is valid and the size is zero it is guaranteed
 # to return true.
 */
ROSIDL_GENERATOR_C_PUBLIC_base_interface_cpp
bool
base_interface_cpp__srv__CustomSrv_Request__Sequence__init(base_interface_cpp__srv__CustomSrv_Request__Sequence * array, size_t size);

/// Finalize array of srv/CustomSrv messages.
/**
 * It calls
 * base_interface_cpp__srv__CustomSrv_Request__fini()
 * for each element of the array and frees the memory for the number of
 * elements.
 * \param[in,out] array The initialized array pointer.
 */
ROSIDL_GENERATOR_C_PUBLIC_base_interface_cpp
void
base_interface_cpp__srv__CustomSrv_Request__Sequence__fini(base_interface_cpp__srv__CustomSrv_Request__Sequence * array);

/// Create array of srv/CustomSrv messages.
/**
 * It allocates the memory for the array and calls
 * base_interface_cpp__srv__CustomSrv_Request__Sequence__init().
 * \param[in] size The size / capacity of the array.
 * \return The pointer to the initialized array if successful, otherwise NULL
 */
ROSIDL_GENERATOR_C_PUBLIC_base_interface_cpp
base_interface_cpp__srv__CustomSrv_Request__Sequence *
base_interface_cpp__srv__CustomSrv_Request__Sequence__create(size_t size);

/// Destroy array of srv/CustomSrv messages.
/**
 * It calls
 * base_interface_cpp__srv__CustomSrv_Request__Sequence__fini()
 * on the array,
 * and frees the memory of the array.
 * \param[in,out] array The initialized array pointer.
 */
ROSIDL_GENERATOR_C_PUBLIC_base_interface_cpp
void
base_interface_cpp__srv__CustomSrv_Request__Sequence__destroy(base_interface_cpp__srv__CustomSrv_Request__Sequence * array);

/// Check for srv/CustomSrv message array equality.
/**
 * \param[in] lhs The message array on the left hand size of the equality operator.
 * \param[in] rhs The message array on the right hand size of the equality operator.
 * \return true if message arrays are equal in size and content, otherwise false.
 */
ROSIDL_GENERATOR_C_PUBLIC_base_interface_cpp
bool
base_interface_cpp__srv__CustomSrv_Request__Sequence__are_equal(const base_interface_cpp__srv__CustomSrv_Request__Sequence * lhs, const base_interface_cpp__srv__CustomSrv_Request__Sequence * rhs);

/// Copy an array of srv/CustomSrv messages.
/**
 * This functions performs a deep copy, as opposed to the shallow copy that
 * plain assignment yields.
 *
 * \param[in] input The source array pointer.
 * \param[out] output The target array pointer, which must
 *   have been initialized before calling this function.
 * \return true if successful, or false if either pointer
 *   is null or memory allocation fails.
 */
ROSIDL_GENERATOR_C_PUBLIC_base_interface_cpp
bool
base_interface_cpp__srv__CustomSrv_Request__Sequence__copy(
  const base_interface_cpp__srv__CustomSrv_Request__Sequence * input,
  base_interface_cpp__srv__CustomSrv_Request__Sequence * output);

/// Initialize srv/CustomSrv message.
/**
 * If the init function is called twice for the same message without
 * calling fini inbetween previously allocated memory will be leaked.
 * \param[in,out] msg The previously allocated message pointer.
 * Fields without a default value will not be initialized by this function.
 * You might want to call memset(msg, 0, sizeof(
 * base_interface_cpp__srv__CustomSrv_Response
 * )) before or use
 * base_interface_cpp__srv__CustomSrv_Response__create()
 * to allocate and initialize the message.
 * \return true if initialization was successful, otherwise false
 */
ROSIDL_GENERATOR_C_PUBLIC_base_interface_cpp
bool
base_interface_cpp__srv__CustomSrv_Response__init(base_interface_cpp__srv__CustomSrv_Response * msg);

/// Finalize srv/CustomSrv message.
/**
 * \param[in,out] msg The allocated message pointer.
 */
ROSIDL_GENERATOR_C_PUBLIC_base_interface_cpp
void
base_interface_cpp__srv__CustomSrv_Response__fini(base_interface_cpp__srv__CustomSrv_Response * msg);

/// Create srv/CustomSrv message.
/**
 * It allocates the memory for the message, sets the memory to zero, and
 * calls
 * base_interface_cpp__srv__CustomSrv_Response__init().
 * \return The pointer to the initialized message if successful,
 * otherwise NULL
 */
ROSIDL_GENERATOR_C_PUBLIC_base_interface_cpp
base_interface_cpp__srv__CustomSrv_Response *
base_interface_cpp__srv__CustomSrv_Response__create();

/// Destroy srv/CustomSrv message.
/**
 * It calls
 * base_interface_cpp__srv__CustomSrv_Response__fini()
 * and frees the memory of the message.
 * \param[in,out] msg The allocated message pointer.
 */
ROSIDL_GENERATOR_C_PUBLIC_base_interface_cpp
void
base_interface_cpp__srv__CustomSrv_Response__destroy(base_interface_cpp__srv__CustomSrv_Response * msg);

/// Check for srv/CustomSrv message equality.
/**
 * \param[in] lhs The message on the left hand size of the equality operator.
 * \param[in] rhs The message on the right hand size of the equality operator.
 * \return true if messages are equal, otherwise false.
 */
ROSIDL_GENERATOR_C_PUBLIC_base_interface_cpp
bool
base_interface_cpp__srv__CustomSrv_Response__are_equal(const base_interface_cpp__srv__CustomSrv_Response * lhs, const base_interface_cpp__srv__CustomSrv_Response * rhs);

/// Copy a srv/CustomSrv message.
/**
 * This functions performs a deep copy, as opposed to the shallow copy that
 * plain assignment yields.
 *
 * \param[in] input The source message pointer.
 * \param[out] output The target message pointer, which must
 *   have been initialized before calling this function.
 * \return true if successful, or false if either pointer is null
 *   or memory allocation fails.
 */
ROSIDL_GENERATOR_C_PUBLIC_base_interface_cpp
bool
base_interface_cpp__srv__CustomSrv_Response__copy(
  const base_interface_cpp__srv__CustomSrv_Response * input,
  base_interface_cpp__srv__CustomSrv_Response * output);

/// Initialize array of srv/CustomSrv messages.
/**
 * It allocates the memory for the number of elements and calls
 * base_interface_cpp__srv__CustomSrv_Response__init()
 * for each element of the array.
 * \param[in,out] array The allocated array pointer.
 * \param[in] size The size / capacity of the array.
 * \return true if initialization was successful, otherwise false
 * If the array pointer is valid and the size is zero it is guaranteed
 # to return true.
 */
ROSIDL_GENERATOR_C_PUBLIC_base_interface_cpp
bool
base_interface_cpp__srv__CustomSrv_Response__Sequence__init(base_interface_cpp__srv__CustomSrv_Response__Sequence * array, size_t size);

/// Finalize array of srv/CustomSrv messages.
/**
 * It calls
 * base_interface_cpp__srv__CustomSrv_Response__fini()
 * for each element of the array and frees the memory for the number of
 * elements.
 * \param[in,out] array The initialized array pointer.
 */
ROSIDL_GENERATOR_C_PUBLIC_base_interface_cpp
void
base_interface_cpp__srv__CustomSrv_Response__Sequence__fini(base_interface_cpp__srv__CustomSrv_Response__Sequence * array);

/// Create array of srv/CustomSrv messages.
/**
 * It allocates the memory for the array and calls
 * base_interface_cpp__srv__CustomSrv_Response__Sequence__init().
 * \param[in] size The size / capacity of the array.
 * \return The pointer to the initialized array if successful, otherwise NULL
 */
ROSIDL_GENERATOR_C_PUBLIC_base_interface_cpp
base_interface_cpp__srv__CustomSrv_Response__Sequence *
base_interface_cpp__srv__CustomSrv_Response__Sequence__create(size_t size);

/// Destroy array of srv/CustomSrv messages.
/**
 * It calls
 * base_interface_cpp__srv__CustomSrv_Response__Sequence__fini()
 * on the array,
 * and frees the memory of the array.
 * \param[in,out] array The initialized array pointer.
 */
ROSIDL_GENERATOR_C_PUBLIC_base_interface_cpp
void
base_interface_cpp__srv__CustomSrv_Response__Sequence__destroy(base_interface_cpp__srv__CustomSrv_Response__Sequence * array);

/// Check for srv/CustomSrv message array equality.
/**
 * \param[in] lhs The message array on the left hand size of the equality operator.
 * \param[in] rhs The message array on the right hand size of the equality operator.
 * \return true if message arrays are equal in size and content, otherwise false.
 */
ROSIDL_GENERATOR_C_PUBLIC_base_interface_cpp
bool
base_interface_cpp__srv__CustomSrv_Response__Sequence__are_equal(const base_interface_cpp__srv__CustomSrv_Response__Sequence * lhs, const base_interface_cpp__srv__CustomSrv_Response__Sequence * rhs);

/// Copy an array of srv/CustomSrv messages.
/**
 * This functions performs a deep copy, as opposed to the shallow copy that
 * plain assignment yields.
 *
 * \param[in] input The source array pointer.
 * \param[out] output The target array pointer, which must
 *   have been initialized before calling this function.
 * \return true if successful, or false if either pointer
 *   is null or memory allocation fails.
 */
ROSIDL_GENERATOR_C_PUBLIC_base_interface_cpp
bool
base_interface_cpp__srv__CustomSrv_Response__Sequence__copy(
  const base_interface_cpp__srv__CustomSrv_Response__Sequence * input,
  base_interface_cpp__srv__CustomSrv_Response__Sequence * output);

#ifdef __cplusplus
}
#endif

#endif  // BASE_INTERFACE_CPP__SRV__DETAIL__CUSTOM_SRV__FUNCTIONS_H_
