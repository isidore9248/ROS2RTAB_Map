// generated from rosidl_generator_c/resource/idl__functions.h.em
// with input from base_interface_cpp:action/CustomAct.idl
// generated code does not contain a copyright notice

#ifndef BASE_INTERFACE_CPP__ACTION__DETAIL__CUSTOM_ACT__FUNCTIONS_H_
#define BASE_INTERFACE_CPP__ACTION__DETAIL__CUSTOM_ACT__FUNCTIONS_H_

#ifdef __cplusplus
extern "C"
{
#endif

#include <stdbool.h>
#include <stdlib.h>

#include "rosidl_runtime_c/visibility_control.h"
#include "base_interface_cpp/msg/rosidl_generator_c__visibility_control.h"

#include "base_interface_cpp/action/detail/custom_act__struct.h"

/// Initialize action/CustomAct message.
/**
 * If the init function is called twice for the same message without
 * calling fini inbetween previously allocated memory will be leaked.
 * \param[in,out] msg The previously allocated message pointer.
 * Fields without a default value will not be initialized by this function.
 * You might want to call memset(msg, 0, sizeof(
 * base_interface_cpp__action__CustomAct_Goal
 * )) before or use
 * base_interface_cpp__action__CustomAct_Goal__create()
 * to allocate and initialize the message.
 * \return true if initialization was successful, otherwise false
 */
ROSIDL_GENERATOR_C_PUBLIC_base_interface_cpp
bool
base_interface_cpp__action__CustomAct_Goal__init(base_interface_cpp__action__CustomAct_Goal * msg);

/// Finalize action/CustomAct message.
/**
 * \param[in,out] msg The allocated message pointer.
 */
ROSIDL_GENERATOR_C_PUBLIC_base_interface_cpp
void
base_interface_cpp__action__CustomAct_Goal__fini(base_interface_cpp__action__CustomAct_Goal * msg);

/// Create action/CustomAct message.
/**
 * It allocates the memory for the message, sets the memory to zero, and
 * calls
 * base_interface_cpp__action__CustomAct_Goal__init().
 * \return The pointer to the initialized message if successful,
 * otherwise NULL
 */
ROSIDL_GENERATOR_C_PUBLIC_base_interface_cpp
base_interface_cpp__action__CustomAct_Goal *
base_interface_cpp__action__CustomAct_Goal__create();

/// Destroy action/CustomAct message.
/**
 * It calls
 * base_interface_cpp__action__CustomAct_Goal__fini()
 * and frees the memory of the message.
 * \param[in,out] msg The allocated message pointer.
 */
ROSIDL_GENERATOR_C_PUBLIC_base_interface_cpp
void
base_interface_cpp__action__CustomAct_Goal__destroy(base_interface_cpp__action__CustomAct_Goal * msg);

/// Check for action/CustomAct message equality.
/**
 * \param[in] lhs The message on the left hand size of the equality operator.
 * \param[in] rhs The message on the right hand size of the equality operator.
 * \return true if messages are equal, otherwise false.
 */
ROSIDL_GENERATOR_C_PUBLIC_base_interface_cpp
bool
base_interface_cpp__action__CustomAct_Goal__are_equal(const base_interface_cpp__action__CustomAct_Goal * lhs, const base_interface_cpp__action__CustomAct_Goal * rhs);

/// Copy a action/CustomAct message.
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
base_interface_cpp__action__CustomAct_Goal__copy(
  const base_interface_cpp__action__CustomAct_Goal * input,
  base_interface_cpp__action__CustomAct_Goal * output);

/// Initialize array of action/CustomAct messages.
/**
 * It allocates the memory for the number of elements and calls
 * base_interface_cpp__action__CustomAct_Goal__init()
 * for each element of the array.
 * \param[in,out] array The allocated array pointer.
 * \param[in] size The size / capacity of the array.
 * \return true if initialization was successful, otherwise false
 * If the array pointer is valid and the size is zero it is guaranteed
 # to return true.
 */
ROSIDL_GENERATOR_C_PUBLIC_base_interface_cpp
bool
base_interface_cpp__action__CustomAct_Goal__Sequence__init(base_interface_cpp__action__CustomAct_Goal__Sequence * array, size_t size);

/// Finalize array of action/CustomAct messages.
/**
 * It calls
 * base_interface_cpp__action__CustomAct_Goal__fini()
 * for each element of the array and frees the memory for the number of
 * elements.
 * \param[in,out] array The initialized array pointer.
 */
ROSIDL_GENERATOR_C_PUBLIC_base_interface_cpp
void
base_interface_cpp__action__CustomAct_Goal__Sequence__fini(base_interface_cpp__action__CustomAct_Goal__Sequence * array);

/// Create array of action/CustomAct messages.
/**
 * It allocates the memory for the array and calls
 * base_interface_cpp__action__CustomAct_Goal__Sequence__init().
 * \param[in] size The size / capacity of the array.
 * \return The pointer to the initialized array if successful, otherwise NULL
 */
ROSIDL_GENERATOR_C_PUBLIC_base_interface_cpp
base_interface_cpp__action__CustomAct_Goal__Sequence *
base_interface_cpp__action__CustomAct_Goal__Sequence__create(size_t size);

/// Destroy array of action/CustomAct messages.
/**
 * It calls
 * base_interface_cpp__action__CustomAct_Goal__Sequence__fini()
 * on the array,
 * and frees the memory of the array.
 * \param[in,out] array The initialized array pointer.
 */
ROSIDL_GENERATOR_C_PUBLIC_base_interface_cpp
void
base_interface_cpp__action__CustomAct_Goal__Sequence__destroy(base_interface_cpp__action__CustomAct_Goal__Sequence * array);

/// Check for action/CustomAct message array equality.
/**
 * \param[in] lhs The message array on the left hand size of the equality operator.
 * \param[in] rhs The message array on the right hand size of the equality operator.
 * \return true if message arrays are equal in size and content, otherwise false.
 */
ROSIDL_GENERATOR_C_PUBLIC_base_interface_cpp
bool
base_interface_cpp__action__CustomAct_Goal__Sequence__are_equal(const base_interface_cpp__action__CustomAct_Goal__Sequence * lhs, const base_interface_cpp__action__CustomAct_Goal__Sequence * rhs);

/// Copy an array of action/CustomAct messages.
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
base_interface_cpp__action__CustomAct_Goal__Sequence__copy(
  const base_interface_cpp__action__CustomAct_Goal__Sequence * input,
  base_interface_cpp__action__CustomAct_Goal__Sequence * output);

/// Initialize action/CustomAct message.
/**
 * If the init function is called twice for the same message without
 * calling fini inbetween previously allocated memory will be leaked.
 * \param[in,out] msg The previously allocated message pointer.
 * Fields without a default value will not be initialized by this function.
 * You might want to call memset(msg, 0, sizeof(
 * base_interface_cpp__action__CustomAct_Result
 * )) before or use
 * base_interface_cpp__action__CustomAct_Result__create()
 * to allocate and initialize the message.
 * \return true if initialization was successful, otherwise false
 */
ROSIDL_GENERATOR_C_PUBLIC_base_interface_cpp
bool
base_interface_cpp__action__CustomAct_Result__init(base_interface_cpp__action__CustomAct_Result * msg);

/// Finalize action/CustomAct message.
/**
 * \param[in,out] msg The allocated message pointer.
 */
ROSIDL_GENERATOR_C_PUBLIC_base_interface_cpp
void
base_interface_cpp__action__CustomAct_Result__fini(base_interface_cpp__action__CustomAct_Result * msg);

/// Create action/CustomAct message.
/**
 * It allocates the memory for the message, sets the memory to zero, and
 * calls
 * base_interface_cpp__action__CustomAct_Result__init().
 * \return The pointer to the initialized message if successful,
 * otherwise NULL
 */
ROSIDL_GENERATOR_C_PUBLIC_base_interface_cpp
base_interface_cpp__action__CustomAct_Result *
base_interface_cpp__action__CustomAct_Result__create();

/// Destroy action/CustomAct message.
/**
 * It calls
 * base_interface_cpp__action__CustomAct_Result__fini()
 * and frees the memory of the message.
 * \param[in,out] msg The allocated message pointer.
 */
ROSIDL_GENERATOR_C_PUBLIC_base_interface_cpp
void
base_interface_cpp__action__CustomAct_Result__destroy(base_interface_cpp__action__CustomAct_Result * msg);

/// Check for action/CustomAct message equality.
/**
 * \param[in] lhs The message on the left hand size of the equality operator.
 * \param[in] rhs The message on the right hand size of the equality operator.
 * \return true if messages are equal, otherwise false.
 */
ROSIDL_GENERATOR_C_PUBLIC_base_interface_cpp
bool
base_interface_cpp__action__CustomAct_Result__are_equal(const base_interface_cpp__action__CustomAct_Result * lhs, const base_interface_cpp__action__CustomAct_Result * rhs);

/// Copy a action/CustomAct message.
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
base_interface_cpp__action__CustomAct_Result__copy(
  const base_interface_cpp__action__CustomAct_Result * input,
  base_interface_cpp__action__CustomAct_Result * output);

/// Initialize array of action/CustomAct messages.
/**
 * It allocates the memory for the number of elements and calls
 * base_interface_cpp__action__CustomAct_Result__init()
 * for each element of the array.
 * \param[in,out] array The allocated array pointer.
 * \param[in] size The size / capacity of the array.
 * \return true if initialization was successful, otherwise false
 * If the array pointer is valid and the size is zero it is guaranteed
 # to return true.
 */
ROSIDL_GENERATOR_C_PUBLIC_base_interface_cpp
bool
base_interface_cpp__action__CustomAct_Result__Sequence__init(base_interface_cpp__action__CustomAct_Result__Sequence * array, size_t size);

/// Finalize array of action/CustomAct messages.
/**
 * It calls
 * base_interface_cpp__action__CustomAct_Result__fini()
 * for each element of the array and frees the memory for the number of
 * elements.
 * \param[in,out] array The initialized array pointer.
 */
ROSIDL_GENERATOR_C_PUBLIC_base_interface_cpp
void
base_interface_cpp__action__CustomAct_Result__Sequence__fini(base_interface_cpp__action__CustomAct_Result__Sequence * array);

/// Create array of action/CustomAct messages.
/**
 * It allocates the memory for the array and calls
 * base_interface_cpp__action__CustomAct_Result__Sequence__init().
 * \param[in] size The size / capacity of the array.
 * \return The pointer to the initialized array if successful, otherwise NULL
 */
ROSIDL_GENERATOR_C_PUBLIC_base_interface_cpp
base_interface_cpp__action__CustomAct_Result__Sequence *
base_interface_cpp__action__CustomAct_Result__Sequence__create(size_t size);

/// Destroy array of action/CustomAct messages.
/**
 * It calls
 * base_interface_cpp__action__CustomAct_Result__Sequence__fini()
 * on the array,
 * and frees the memory of the array.
 * \param[in,out] array The initialized array pointer.
 */
ROSIDL_GENERATOR_C_PUBLIC_base_interface_cpp
void
base_interface_cpp__action__CustomAct_Result__Sequence__destroy(base_interface_cpp__action__CustomAct_Result__Sequence * array);

/// Check for action/CustomAct message array equality.
/**
 * \param[in] lhs The message array on the left hand size of the equality operator.
 * \param[in] rhs The message array on the right hand size of the equality operator.
 * \return true if message arrays are equal in size and content, otherwise false.
 */
ROSIDL_GENERATOR_C_PUBLIC_base_interface_cpp
bool
base_interface_cpp__action__CustomAct_Result__Sequence__are_equal(const base_interface_cpp__action__CustomAct_Result__Sequence * lhs, const base_interface_cpp__action__CustomAct_Result__Sequence * rhs);

/// Copy an array of action/CustomAct messages.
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
base_interface_cpp__action__CustomAct_Result__Sequence__copy(
  const base_interface_cpp__action__CustomAct_Result__Sequence * input,
  base_interface_cpp__action__CustomAct_Result__Sequence * output);

/// Initialize action/CustomAct message.
/**
 * If the init function is called twice for the same message without
 * calling fini inbetween previously allocated memory will be leaked.
 * \param[in,out] msg The previously allocated message pointer.
 * Fields without a default value will not be initialized by this function.
 * You might want to call memset(msg, 0, sizeof(
 * base_interface_cpp__action__CustomAct_Feedback
 * )) before or use
 * base_interface_cpp__action__CustomAct_Feedback__create()
 * to allocate and initialize the message.
 * \return true if initialization was successful, otherwise false
 */
ROSIDL_GENERATOR_C_PUBLIC_base_interface_cpp
bool
base_interface_cpp__action__CustomAct_Feedback__init(base_interface_cpp__action__CustomAct_Feedback * msg);

/// Finalize action/CustomAct message.
/**
 * \param[in,out] msg The allocated message pointer.
 */
ROSIDL_GENERATOR_C_PUBLIC_base_interface_cpp
void
base_interface_cpp__action__CustomAct_Feedback__fini(base_interface_cpp__action__CustomAct_Feedback * msg);

/// Create action/CustomAct message.
/**
 * It allocates the memory for the message, sets the memory to zero, and
 * calls
 * base_interface_cpp__action__CustomAct_Feedback__init().
 * \return The pointer to the initialized message if successful,
 * otherwise NULL
 */
ROSIDL_GENERATOR_C_PUBLIC_base_interface_cpp
base_interface_cpp__action__CustomAct_Feedback *
base_interface_cpp__action__CustomAct_Feedback__create();

/// Destroy action/CustomAct message.
/**
 * It calls
 * base_interface_cpp__action__CustomAct_Feedback__fini()
 * and frees the memory of the message.
 * \param[in,out] msg The allocated message pointer.
 */
ROSIDL_GENERATOR_C_PUBLIC_base_interface_cpp
void
base_interface_cpp__action__CustomAct_Feedback__destroy(base_interface_cpp__action__CustomAct_Feedback * msg);

/// Check for action/CustomAct message equality.
/**
 * \param[in] lhs The message on the left hand size of the equality operator.
 * \param[in] rhs The message on the right hand size of the equality operator.
 * \return true if messages are equal, otherwise false.
 */
ROSIDL_GENERATOR_C_PUBLIC_base_interface_cpp
bool
base_interface_cpp__action__CustomAct_Feedback__are_equal(const base_interface_cpp__action__CustomAct_Feedback * lhs, const base_interface_cpp__action__CustomAct_Feedback * rhs);

/// Copy a action/CustomAct message.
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
base_interface_cpp__action__CustomAct_Feedback__copy(
  const base_interface_cpp__action__CustomAct_Feedback * input,
  base_interface_cpp__action__CustomAct_Feedback * output);

/// Initialize array of action/CustomAct messages.
/**
 * It allocates the memory for the number of elements and calls
 * base_interface_cpp__action__CustomAct_Feedback__init()
 * for each element of the array.
 * \param[in,out] array The allocated array pointer.
 * \param[in] size The size / capacity of the array.
 * \return true if initialization was successful, otherwise false
 * If the array pointer is valid and the size is zero it is guaranteed
 # to return true.
 */
ROSIDL_GENERATOR_C_PUBLIC_base_interface_cpp
bool
base_interface_cpp__action__CustomAct_Feedback__Sequence__init(base_interface_cpp__action__CustomAct_Feedback__Sequence * array, size_t size);

/// Finalize array of action/CustomAct messages.
/**
 * It calls
 * base_interface_cpp__action__CustomAct_Feedback__fini()
 * for each element of the array and frees the memory for the number of
 * elements.
 * \param[in,out] array The initialized array pointer.
 */
ROSIDL_GENERATOR_C_PUBLIC_base_interface_cpp
void
base_interface_cpp__action__CustomAct_Feedback__Sequence__fini(base_interface_cpp__action__CustomAct_Feedback__Sequence * array);

/// Create array of action/CustomAct messages.
/**
 * It allocates the memory for the array and calls
 * base_interface_cpp__action__CustomAct_Feedback__Sequence__init().
 * \param[in] size The size / capacity of the array.
 * \return The pointer to the initialized array if successful, otherwise NULL
 */
ROSIDL_GENERATOR_C_PUBLIC_base_interface_cpp
base_interface_cpp__action__CustomAct_Feedback__Sequence *
base_interface_cpp__action__CustomAct_Feedback__Sequence__create(size_t size);

/// Destroy array of action/CustomAct messages.
/**
 * It calls
 * base_interface_cpp__action__CustomAct_Feedback__Sequence__fini()
 * on the array,
 * and frees the memory of the array.
 * \param[in,out] array The initialized array pointer.
 */
ROSIDL_GENERATOR_C_PUBLIC_base_interface_cpp
void
base_interface_cpp__action__CustomAct_Feedback__Sequence__destroy(base_interface_cpp__action__CustomAct_Feedback__Sequence * array);

/// Check for action/CustomAct message array equality.
/**
 * \param[in] lhs The message array on the left hand size of the equality operator.
 * \param[in] rhs The message array on the right hand size of the equality operator.
 * \return true if message arrays are equal in size and content, otherwise false.
 */
ROSIDL_GENERATOR_C_PUBLIC_base_interface_cpp
bool
base_interface_cpp__action__CustomAct_Feedback__Sequence__are_equal(const base_interface_cpp__action__CustomAct_Feedback__Sequence * lhs, const base_interface_cpp__action__CustomAct_Feedback__Sequence * rhs);

/// Copy an array of action/CustomAct messages.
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
base_interface_cpp__action__CustomAct_Feedback__Sequence__copy(
  const base_interface_cpp__action__CustomAct_Feedback__Sequence * input,
  base_interface_cpp__action__CustomAct_Feedback__Sequence * output);

/// Initialize action/CustomAct message.
/**
 * If the init function is called twice for the same message without
 * calling fini inbetween previously allocated memory will be leaked.
 * \param[in,out] msg The previously allocated message pointer.
 * Fields without a default value will not be initialized by this function.
 * You might want to call memset(msg, 0, sizeof(
 * base_interface_cpp__action__CustomAct_SendGoal_Request
 * )) before or use
 * base_interface_cpp__action__CustomAct_SendGoal_Request__create()
 * to allocate and initialize the message.
 * \return true if initialization was successful, otherwise false
 */
ROSIDL_GENERATOR_C_PUBLIC_base_interface_cpp
bool
base_interface_cpp__action__CustomAct_SendGoal_Request__init(base_interface_cpp__action__CustomAct_SendGoal_Request * msg);

/// Finalize action/CustomAct message.
/**
 * \param[in,out] msg The allocated message pointer.
 */
ROSIDL_GENERATOR_C_PUBLIC_base_interface_cpp
void
base_interface_cpp__action__CustomAct_SendGoal_Request__fini(base_interface_cpp__action__CustomAct_SendGoal_Request * msg);

/// Create action/CustomAct message.
/**
 * It allocates the memory for the message, sets the memory to zero, and
 * calls
 * base_interface_cpp__action__CustomAct_SendGoal_Request__init().
 * \return The pointer to the initialized message if successful,
 * otherwise NULL
 */
ROSIDL_GENERATOR_C_PUBLIC_base_interface_cpp
base_interface_cpp__action__CustomAct_SendGoal_Request *
base_interface_cpp__action__CustomAct_SendGoal_Request__create();

/// Destroy action/CustomAct message.
/**
 * It calls
 * base_interface_cpp__action__CustomAct_SendGoal_Request__fini()
 * and frees the memory of the message.
 * \param[in,out] msg The allocated message pointer.
 */
ROSIDL_GENERATOR_C_PUBLIC_base_interface_cpp
void
base_interface_cpp__action__CustomAct_SendGoal_Request__destroy(base_interface_cpp__action__CustomAct_SendGoal_Request * msg);

/// Check for action/CustomAct message equality.
/**
 * \param[in] lhs The message on the left hand size of the equality operator.
 * \param[in] rhs The message on the right hand size of the equality operator.
 * \return true if messages are equal, otherwise false.
 */
ROSIDL_GENERATOR_C_PUBLIC_base_interface_cpp
bool
base_interface_cpp__action__CustomAct_SendGoal_Request__are_equal(const base_interface_cpp__action__CustomAct_SendGoal_Request * lhs, const base_interface_cpp__action__CustomAct_SendGoal_Request * rhs);

/// Copy a action/CustomAct message.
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
base_interface_cpp__action__CustomAct_SendGoal_Request__copy(
  const base_interface_cpp__action__CustomAct_SendGoal_Request * input,
  base_interface_cpp__action__CustomAct_SendGoal_Request * output);

/// Initialize array of action/CustomAct messages.
/**
 * It allocates the memory for the number of elements and calls
 * base_interface_cpp__action__CustomAct_SendGoal_Request__init()
 * for each element of the array.
 * \param[in,out] array The allocated array pointer.
 * \param[in] size The size / capacity of the array.
 * \return true if initialization was successful, otherwise false
 * If the array pointer is valid and the size is zero it is guaranteed
 # to return true.
 */
ROSIDL_GENERATOR_C_PUBLIC_base_interface_cpp
bool
base_interface_cpp__action__CustomAct_SendGoal_Request__Sequence__init(base_interface_cpp__action__CustomAct_SendGoal_Request__Sequence * array, size_t size);

/// Finalize array of action/CustomAct messages.
/**
 * It calls
 * base_interface_cpp__action__CustomAct_SendGoal_Request__fini()
 * for each element of the array and frees the memory for the number of
 * elements.
 * \param[in,out] array The initialized array pointer.
 */
ROSIDL_GENERATOR_C_PUBLIC_base_interface_cpp
void
base_interface_cpp__action__CustomAct_SendGoal_Request__Sequence__fini(base_interface_cpp__action__CustomAct_SendGoal_Request__Sequence * array);

/// Create array of action/CustomAct messages.
/**
 * It allocates the memory for the array and calls
 * base_interface_cpp__action__CustomAct_SendGoal_Request__Sequence__init().
 * \param[in] size The size / capacity of the array.
 * \return The pointer to the initialized array if successful, otherwise NULL
 */
ROSIDL_GENERATOR_C_PUBLIC_base_interface_cpp
base_interface_cpp__action__CustomAct_SendGoal_Request__Sequence *
base_interface_cpp__action__CustomAct_SendGoal_Request__Sequence__create(size_t size);

/// Destroy array of action/CustomAct messages.
/**
 * It calls
 * base_interface_cpp__action__CustomAct_SendGoal_Request__Sequence__fini()
 * on the array,
 * and frees the memory of the array.
 * \param[in,out] array The initialized array pointer.
 */
ROSIDL_GENERATOR_C_PUBLIC_base_interface_cpp
void
base_interface_cpp__action__CustomAct_SendGoal_Request__Sequence__destroy(base_interface_cpp__action__CustomAct_SendGoal_Request__Sequence * array);

/// Check for action/CustomAct message array equality.
/**
 * \param[in] lhs The message array on the left hand size of the equality operator.
 * \param[in] rhs The message array on the right hand size of the equality operator.
 * \return true if message arrays are equal in size and content, otherwise false.
 */
ROSIDL_GENERATOR_C_PUBLIC_base_interface_cpp
bool
base_interface_cpp__action__CustomAct_SendGoal_Request__Sequence__are_equal(const base_interface_cpp__action__CustomAct_SendGoal_Request__Sequence * lhs, const base_interface_cpp__action__CustomAct_SendGoal_Request__Sequence * rhs);

/// Copy an array of action/CustomAct messages.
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
base_interface_cpp__action__CustomAct_SendGoal_Request__Sequence__copy(
  const base_interface_cpp__action__CustomAct_SendGoal_Request__Sequence * input,
  base_interface_cpp__action__CustomAct_SendGoal_Request__Sequence * output);

/// Initialize action/CustomAct message.
/**
 * If the init function is called twice for the same message without
 * calling fini inbetween previously allocated memory will be leaked.
 * \param[in,out] msg The previously allocated message pointer.
 * Fields without a default value will not be initialized by this function.
 * You might want to call memset(msg, 0, sizeof(
 * base_interface_cpp__action__CustomAct_SendGoal_Response
 * )) before or use
 * base_interface_cpp__action__CustomAct_SendGoal_Response__create()
 * to allocate and initialize the message.
 * \return true if initialization was successful, otherwise false
 */
ROSIDL_GENERATOR_C_PUBLIC_base_interface_cpp
bool
base_interface_cpp__action__CustomAct_SendGoal_Response__init(base_interface_cpp__action__CustomAct_SendGoal_Response * msg);

/// Finalize action/CustomAct message.
/**
 * \param[in,out] msg The allocated message pointer.
 */
ROSIDL_GENERATOR_C_PUBLIC_base_interface_cpp
void
base_interface_cpp__action__CustomAct_SendGoal_Response__fini(base_interface_cpp__action__CustomAct_SendGoal_Response * msg);

/// Create action/CustomAct message.
/**
 * It allocates the memory for the message, sets the memory to zero, and
 * calls
 * base_interface_cpp__action__CustomAct_SendGoal_Response__init().
 * \return The pointer to the initialized message if successful,
 * otherwise NULL
 */
ROSIDL_GENERATOR_C_PUBLIC_base_interface_cpp
base_interface_cpp__action__CustomAct_SendGoal_Response *
base_interface_cpp__action__CustomAct_SendGoal_Response__create();

/// Destroy action/CustomAct message.
/**
 * It calls
 * base_interface_cpp__action__CustomAct_SendGoal_Response__fini()
 * and frees the memory of the message.
 * \param[in,out] msg The allocated message pointer.
 */
ROSIDL_GENERATOR_C_PUBLIC_base_interface_cpp
void
base_interface_cpp__action__CustomAct_SendGoal_Response__destroy(base_interface_cpp__action__CustomAct_SendGoal_Response * msg);

/// Check for action/CustomAct message equality.
/**
 * \param[in] lhs The message on the left hand size of the equality operator.
 * \param[in] rhs The message on the right hand size of the equality operator.
 * \return true if messages are equal, otherwise false.
 */
ROSIDL_GENERATOR_C_PUBLIC_base_interface_cpp
bool
base_interface_cpp__action__CustomAct_SendGoal_Response__are_equal(const base_interface_cpp__action__CustomAct_SendGoal_Response * lhs, const base_interface_cpp__action__CustomAct_SendGoal_Response * rhs);

/// Copy a action/CustomAct message.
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
base_interface_cpp__action__CustomAct_SendGoal_Response__copy(
  const base_interface_cpp__action__CustomAct_SendGoal_Response * input,
  base_interface_cpp__action__CustomAct_SendGoal_Response * output);

/// Initialize array of action/CustomAct messages.
/**
 * It allocates the memory for the number of elements and calls
 * base_interface_cpp__action__CustomAct_SendGoal_Response__init()
 * for each element of the array.
 * \param[in,out] array The allocated array pointer.
 * \param[in] size The size / capacity of the array.
 * \return true if initialization was successful, otherwise false
 * If the array pointer is valid and the size is zero it is guaranteed
 # to return true.
 */
ROSIDL_GENERATOR_C_PUBLIC_base_interface_cpp
bool
base_interface_cpp__action__CustomAct_SendGoal_Response__Sequence__init(base_interface_cpp__action__CustomAct_SendGoal_Response__Sequence * array, size_t size);

/// Finalize array of action/CustomAct messages.
/**
 * It calls
 * base_interface_cpp__action__CustomAct_SendGoal_Response__fini()
 * for each element of the array and frees the memory for the number of
 * elements.
 * \param[in,out] array The initialized array pointer.
 */
ROSIDL_GENERATOR_C_PUBLIC_base_interface_cpp
void
base_interface_cpp__action__CustomAct_SendGoal_Response__Sequence__fini(base_interface_cpp__action__CustomAct_SendGoal_Response__Sequence * array);

/// Create array of action/CustomAct messages.
/**
 * It allocates the memory for the array and calls
 * base_interface_cpp__action__CustomAct_SendGoal_Response__Sequence__init().
 * \param[in] size The size / capacity of the array.
 * \return The pointer to the initialized array if successful, otherwise NULL
 */
ROSIDL_GENERATOR_C_PUBLIC_base_interface_cpp
base_interface_cpp__action__CustomAct_SendGoal_Response__Sequence *
base_interface_cpp__action__CustomAct_SendGoal_Response__Sequence__create(size_t size);

/// Destroy array of action/CustomAct messages.
/**
 * It calls
 * base_interface_cpp__action__CustomAct_SendGoal_Response__Sequence__fini()
 * on the array,
 * and frees the memory of the array.
 * \param[in,out] array The initialized array pointer.
 */
ROSIDL_GENERATOR_C_PUBLIC_base_interface_cpp
void
base_interface_cpp__action__CustomAct_SendGoal_Response__Sequence__destroy(base_interface_cpp__action__CustomAct_SendGoal_Response__Sequence * array);

/// Check for action/CustomAct message array equality.
/**
 * \param[in] lhs The message array on the left hand size of the equality operator.
 * \param[in] rhs The message array on the right hand size of the equality operator.
 * \return true if message arrays are equal in size and content, otherwise false.
 */
ROSIDL_GENERATOR_C_PUBLIC_base_interface_cpp
bool
base_interface_cpp__action__CustomAct_SendGoal_Response__Sequence__are_equal(const base_interface_cpp__action__CustomAct_SendGoal_Response__Sequence * lhs, const base_interface_cpp__action__CustomAct_SendGoal_Response__Sequence * rhs);

/// Copy an array of action/CustomAct messages.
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
base_interface_cpp__action__CustomAct_SendGoal_Response__Sequence__copy(
  const base_interface_cpp__action__CustomAct_SendGoal_Response__Sequence * input,
  base_interface_cpp__action__CustomAct_SendGoal_Response__Sequence * output);

/// Initialize action/CustomAct message.
/**
 * If the init function is called twice for the same message without
 * calling fini inbetween previously allocated memory will be leaked.
 * \param[in,out] msg The previously allocated message pointer.
 * Fields without a default value will not be initialized by this function.
 * You might want to call memset(msg, 0, sizeof(
 * base_interface_cpp__action__CustomAct_GetResult_Request
 * )) before or use
 * base_interface_cpp__action__CustomAct_GetResult_Request__create()
 * to allocate and initialize the message.
 * \return true if initialization was successful, otherwise false
 */
ROSIDL_GENERATOR_C_PUBLIC_base_interface_cpp
bool
base_interface_cpp__action__CustomAct_GetResult_Request__init(base_interface_cpp__action__CustomAct_GetResult_Request * msg);

/// Finalize action/CustomAct message.
/**
 * \param[in,out] msg The allocated message pointer.
 */
ROSIDL_GENERATOR_C_PUBLIC_base_interface_cpp
void
base_interface_cpp__action__CustomAct_GetResult_Request__fini(base_interface_cpp__action__CustomAct_GetResult_Request * msg);

/// Create action/CustomAct message.
/**
 * It allocates the memory for the message, sets the memory to zero, and
 * calls
 * base_interface_cpp__action__CustomAct_GetResult_Request__init().
 * \return The pointer to the initialized message if successful,
 * otherwise NULL
 */
ROSIDL_GENERATOR_C_PUBLIC_base_interface_cpp
base_interface_cpp__action__CustomAct_GetResult_Request *
base_interface_cpp__action__CustomAct_GetResult_Request__create();

/// Destroy action/CustomAct message.
/**
 * It calls
 * base_interface_cpp__action__CustomAct_GetResult_Request__fini()
 * and frees the memory of the message.
 * \param[in,out] msg The allocated message pointer.
 */
ROSIDL_GENERATOR_C_PUBLIC_base_interface_cpp
void
base_interface_cpp__action__CustomAct_GetResult_Request__destroy(base_interface_cpp__action__CustomAct_GetResult_Request * msg);

/// Check for action/CustomAct message equality.
/**
 * \param[in] lhs The message on the left hand size of the equality operator.
 * \param[in] rhs The message on the right hand size of the equality operator.
 * \return true if messages are equal, otherwise false.
 */
ROSIDL_GENERATOR_C_PUBLIC_base_interface_cpp
bool
base_interface_cpp__action__CustomAct_GetResult_Request__are_equal(const base_interface_cpp__action__CustomAct_GetResult_Request * lhs, const base_interface_cpp__action__CustomAct_GetResult_Request * rhs);

/// Copy a action/CustomAct message.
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
base_interface_cpp__action__CustomAct_GetResult_Request__copy(
  const base_interface_cpp__action__CustomAct_GetResult_Request * input,
  base_interface_cpp__action__CustomAct_GetResult_Request * output);

/// Initialize array of action/CustomAct messages.
/**
 * It allocates the memory for the number of elements and calls
 * base_interface_cpp__action__CustomAct_GetResult_Request__init()
 * for each element of the array.
 * \param[in,out] array The allocated array pointer.
 * \param[in] size The size / capacity of the array.
 * \return true if initialization was successful, otherwise false
 * If the array pointer is valid and the size is zero it is guaranteed
 # to return true.
 */
ROSIDL_GENERATOR_C_PUBLIC_base_interface_cpp
bool
base_interface_cpp__action__CustomAct_GetResult_Request__Sequence__init(base_interface_cpp__action__CustomAct_GetResult_Request__Sequence * array, size_t size);

/// Finalize array of action/CustomAct messages.
/**
 * It calls
 * base_interface_cpp__action__CustomAct_GetResult_Request__fini()
 * for each element of the array and frees the memory for the number of
 * elements.
 * \param[in,out] array The initialized array pointer.
 */
ROSIDL_GENERATOR_C_PUBLIC_base_interface_cpp
void
base_interface_cpp__action__CustomAct_GetResult_Request__Sequence__fini(base_interface_cpp__action__CustomAct_GetResult_Request__Sequence * array);

/// Create array of action/CustomAct messages.
/**
 * It allocates the memory for the array and calls
 * base_interface_cpp__action__CustomAct_GetResult_Request__Sequence__init().
 * \param[in] size The size / capacity of the array.
 * \return The pointer to the initialized array if successful, otherwise NULL
 */
ROSIDL_GENERATOR_C_PUBLIC_base_interface_cpp
base_interface_cpp__action__CustomAct_GetResult_Request__Sequence *
base_interface_cpp__action__CustomAct_GetResult_Request__Sequence__create(size_t size);

/// Destroy array of action/CustomAct messages.
/**
 * It calls
 * base_interface_cpp__action__CustomAct_GetResult_Request__Sequence__fini()
 * on the array,
 * and frees the memory of the array.
 * \param[in,out] array The initialized array pointer.
 */
ROSIDL_GENERATOR_C_PUBLIC_base_interface_cpp
void
base_interface_cpp__action__CustomAct_GetResult_Request__Sequence__destroy(base_interface_cpp__action__CustomAct_GetResult_Request__Sequence * array);

/// Check for action/CustomAct message array equality.
/**
 * \param[in] lhs The message array on the left hand size of the equality operator.
 * \param[in] rhs The message array on the right hand size of the equality operator.
 * \return true if message arrays are equal in size and content, otherwise false.
 */
ROSIDL_GENERATOR_C_PUBLIC_base_interface_cpp
bool
base_interface_cpp__action__CustomAct_GetResult_Request__Sequence__are_equal(const base_interface_cpp__action__CustomAct_GetResult_Request__Sequence * lhs, const base_interface_cpp__action__CustomAct_GetResult_Request__Sequence * rhs);

/// Copy an array of action/CustomAct messages.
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
base_interface_cpp__action__CustomAct_GetResult_Request__Sequence__copy(
  const base_interface_cpp__action__CustomAct_GetResult_Request__Sequence * input,
  base_interface_cpp__action__CustomAct_GetResult_Request__Sequence * output);

/// Initialize action/CustomAct message.
/**
 * If the init function is called twice for the same message without
 * calling fini inbetween previously allocated memory will be leaked.
 * \param[in,out] msg The previously allocated message pointer.
 * Fields without a default value will not be initialized by this function.
 * You might want to call memset(msg, 0, sizeof(
 * base_interface_cpp__action__CustomAct_GetResult_Response
 * )) before or use
 * base_interface_cpp__action__CustomAct_GetResult_Response__create()
 * to allocate and initialize the message.
 * \return true if initialization was successful, otherwise false
 */
ROSIDL_GENERATOR_C_PUBLIC_base_interface_cpp
bool
base_interface_cpp__action__CustomAct_GetResult_Response__init(base_interface_cpp__action__CustomAct_GetResult_Response * msg);

/// Finalize action/CustomAct message.
/**
 * \param[in,out] msg The allocated message pointer.
 */
ROSIDL_GENERATOR_C_PUBLIC_base_interface_cpp
void
base_interface_cpp__action__CustomAct_GetResult_Response__fini(base_interface_cpp__action__CustomAct_GetResult_Response * msg);

/// Create action/CustomAct message.
/**
 * It allocates the memory for the message, sets the memory to zero, and
 * calls
 * base_interface_cpp__action__CustomAct_GetResult_Response__init().
 * \return The pointer to the initialized message if successful,
 * otherwise NULL
 */
ROSIDL_GENERATOR_C_PUBLIC_base_interface_cpp
base_interface_cpp__action__CustomAct_GetResult_Response *
base_interface_cpp__action__CustomAct_GetResult_Response__create();

/// Destroy action/CustomAct message.
/**
 * It calls
 * base_interface_cpp__action__CustomAct_GetResult_Response__fini()
 * and frees the memory of the message.
 * \param[in,out] msg The allocated message pointer.
 */
ROSIDL_GENERATOR_C_PUBLIC_base_interface_cpp
void
base_interface_cpp__action__CustomAct_GetResult_Response__destroy(base_interface_cpp__action__CustomAct_GetResult_Response * msg);

/// Check for action/CustomAct message equality.
/**
 * \param[in] lhs The message on the left hand size of the equality operator.
 * \param[in] rhs The message on the right hand size of the equality operator.
 * \return true if messages are equal, otherwise false.
 */
ROSIDL_GENERATOR_C_PUBLIC_base_interface_cpp
bool
base_interface_cpp__action__CustomAct_GetResult_Response__are_equal(const base_interface_cpp__action__CustomAct_GetResult_Response * lhs, const base_interface_cpp__action__CustomAct_GetResult_Response * rhs);

/// Copy a action/CustomAct message.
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
base_interface_cpp__action__CustomAct_GetResult_Response__copy(
  const base_interface_cpp__action__CustomAct_GetResult_Response * input,
  base_interface_cpp__action__CustomAct_GetResult_Response * output);

/// Initialize array of action/CustomAct messages.
/**
 * It allocates the memory for the number of elements and calls
 * base_interface_cpp__action__CustomAct_GetResult_Response__init()
 * for each element of the array.
 * \param[in,out] array The allocated array pointer.
 * \param[in] size The size / capacity of the array.
 * \return true if initialization was successful, otherwise false
 * If the array pointer is valid and the size is zero it is guaranteed
 # to return true.
 */
ROSIDL_GENERATOR_C_PUBLIC_base_interface_cpp
bool
base_interface_cpp__action__CustomAct_GetResult_Response__Sequence__init(base_interface_cpp__action__CustomAct_GetResult_Response__Sequence * array, size_t size);

/// Finalize array of action/CustomAct messages.
/**
 * It calls
 * base_interface_cpp__action__CustomAct_GetResult_Response__fini()
 * for each element of the array and frees the memory for the number of
 * elements.
 * \param[in,out] array The initialized array pointer.
 */
ROSIDL_GENERATOR_C_PUBLIC_base_interface_cpp
void
base_interface_cpp__action__CustomAct_GetResult_Response__Sequence__fini(base_interface_cpp__action__CustomAct_GetResult_Response__Sequence * array);

/// Create array of action/CustomAct messages.
/**
 * It allocates the memory for the array and calls
 * base_interface_cpp__action__CustomAct_GetResult_Response__Sequence__init().
 * \param[in] size The size / capacity of the array.
 * \return The pointer to the initialized array if successful, otherwise NULL
 */
ROSIDL_GENERATOR_C_PUBLIC_base_interface_cpp
base_interface_cpp__action__CustomAct_GetResult_Response__Sequence *
base_interface_cpp__action__CustomAct_GetResult_Response__Sequence__create(size_t size);

/// Destroy array of action/CustomAct messages.
/**
 * It calls
 * base_interface_cpp__action__CustomAct_GetResult_Response__Sequence__fini()
 * on the array,
 * and frees the memory of the array.
 * \param[in,out] array The initialized array pointer.
 */
ROSIDL_GENERATOR_C_PUBLIC_base_interface_cpp
void
base_interface_cpp__action__CustomAct_GetResult_Response__Sequence__destroy(base_interface_cpp__action__CustomAct_GetResult_Response__Sequence * array);

/// Check for action/CustomAct message array equality.
/**
 * \param[in] lhs The message array on the left hand size of the equality operator.
 * \param[in] rhs The message array on the right hand size of the equality operator.
 * \return true if message arrays are equal in size and content, otherwise false.
 */
ROSIDL_GENERATOR_C_PUBLIC_base_interface_cpp
bool
base_interface_cpp__action__CustomAct_GetResult_Response__Sequence__are_equal(const base_interface_cpp__action__CustomAct_GetResult_Response__Sequence * lhs, const base_interface_cpp__action__CustomAct_GetResult_Response__Sequence * rhs);

/// Copy an array of action/CustomAct messages.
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
base_interface_cpp__action__CustomAct_GetResult_Response__Sequence__copy(
  const base_interface_cpp__action__CustomAct_GetResult_Response__Sequence * input,
  base_interface_cpp__action__CustomAct_GetResult_Response__Sequence * output);

/// Initialize action/CustomAct message.
/**
 * If the init function is called twice for the same message without
 * calling fini inbetween previously allocated memory will be leaked.
 * \param[in,out] msg The previously allocated message pointer.
 * Fields without a default value will not be initialized by this function.
 * You might want to call memset(msg, 0, sizeof(
 * base_interface_cpp__action__CustomAct_FeedbackMessage
 * )) before or use
 * base_interface_cpp__action__CustomAct_FeedbackMessage__create()
 * to allocate and initialize the message.
 * \return true if initialization was successful, otherwise false
 */
ROSIDL_GENERATOR_C_PUBLIC_base_interface_cpp
bool
base_interface_cpp__action__CustomAct_FeedbackMessage__init(base_interface_cpp__action__CustomAct_FeedbackMessage * msg);

/// Finalize action/CustomAct message.
/**
 * \param[in,out] msg The allocated message pointer.
 */
ROSIDL_GENERATOR_C_PUBLIC_base_interface_cpp
void
base_interface_cpp__action__CustomAct_FeedbackMessage__fini(base_interface_cpp__action__CustomAct_FeedbackMessage * msg);

/// Create action/CustomAct message.
/**
 * It allocates the memory for the message, sets the memory to zero, and
 * calls
 * base_interface_cpp__action__CustomAct_FeedbackMessage__init().
 * \return The pointer to the initialized message if successful,
 * otherwise NULL
 */
ROSIDL_GENERATOR_C_PUBLIC_base_interface_cpp
base_interface_cpp__action__CustomAct_FeedbackMessage *
base_interface_cpp__action__CustomAct_FeedbackMessage__create();

/// Destroy action/CustomAct message.
/**
 * It calls
 * base_interface_cpp__action__CustomAct_FeedbackMessage__fini()
 * and frees the memory of the message.
 * \param[in,out] msg The allocated message pointer.
 */
ROSIDL_GENERATOR_C_PUBLIC_base_interface_cpp
void
base_interface_cpp__action__CustomAct_FeedbackMessage__destroy(base_interface_cpp__action__CustomAct_FeedbackMessage * msg);

/// Check for action/CustomAct message equality.
/**
 * \param[in] lhs The message on the left hand size of the equality operator.
 * \param[in] rhs The message on the right hand size of the equality operator.
 * \return true if messages are equal, otherwise false.
 */
ROSIDL_GENERATOR_C_PUBLIC_base_interface_cpp
bool
base_interface_cpp__action__CustomAct_FeedbackMessage__are_equal(const base_interface_cpp__action__CustomAct_FeedbackMessage * lhs, const base_interface_cpp__action__CustomAct_FeedbackMessage * rhs);

/// Copy a action/CustomAct message.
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
base_interface_cpp__action__CustomAct_FeedbackMessage__copy(
  const base_interface_cpp__action__CustomAct_FeedbackMessage * input,
  base_interface_cpp__action__CustomAct_FeedbackMessage * output);

/// Initialize array of action/CustomAct messages.
/**
 * It allocates the memory for the number of elements and calls
 * base_interface_cpp__action__CustomAct_FeedbackMessage__init()
 * for each element of the array.
 * \param[in,out] array The allocated array pointer.
 * \param[in] size The size / capacity of the array.
 * \return true if initialization was successful, otherwise false
 * If the array pointer is valid and the size is zero it is guaranteed
 # to return true.
 */
ROSIDL_GENERATOR_C_PUBLIC_base_interface_cpp
bool
base_interface_cpp__action__CustomAct_FeedbackMessage__Sequence__init(base_interface_cpp__action__CustomAct_FeedbackMessage__Sequence * array, size_t size);

/// Finalize array of action/CustomAct messages.
/**
 * It calls
 * base_interface_cpp__action__CustomAct_FeedbackMessage__fini()
 * for each element of the array and frees the memory for the number of
 * elements.
 * \param[in,out] array The initialized array pointer.
 */
ROSIDL_GENERATOR_C_PUBLIC_base_interface_cpp
void
base_interface_cpp__action__CustomAct_FeedbackMessage__Sequence__fini(base_interface_cpp__action__CustomAct_FeedbackMessage__Sequence * array);

/// Create array of action/CustomAct messages.
/**
 * It allocates the memory for the array and calls
 * base_interface_cpp__action__CustomAct_FeedbackMessage__Sequence__init().
 * \param[in] size The size / capacity of the array.
 * \return The pointer to the initialized array if successful, otherwise NULL
 */
ROSIDL_GENERATOR_C_PUBLIC_base_interface_cpp
base_interface_cpp__action__CustomAct_FeedbackMessage__Sequence *
base_interface_cpp__action__CustomAct_FeedbackMessage__Sequence__create(size_t size);

/// Destroy array of action/CustomAct messages.
/**
 * It calls
 * base_interface_cpp__action__CustomAct_FeedbackMessage__Sequence__fini()
 * on the array,
 * and frees the memory of the array.
 * \param[in,out] array The initialized array pointer.
 */
ROSIDL_GENERATOR_C_PUBLIC_base_interface_cpp
void
base_interface_cpp__action__CustomAct_FeedbackMessage__Sequence__destroy(base_interface_cpp__action__CustomAct_FeedbackMessage__Sequence * array);

/// Check for action/CustomAct message array equality.
/**
 * \param[in] lhs The message array on the left hand size of the equality operator.
 * \param[in] rhs The message array on the right hand size of the equality operator.
 * \return true if message arrays are equal in size and content, otherwise false.
 */
ROSIDL_GENERATOR_C_PUBLIC_base_interface_cpp
bool
base_interface_cpp__action__CustomAct_FeedbackMessage__Sequence__are_equal(const base_interface_cpp__action__CustomAct_FeedbackMessage__Sequence * lhs, const base_interface_cpp__action__CustomAct_FeedbackMessage__Sequence * rhs);

/// Copy an array of action/CustomAct messages.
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
base_interface_cpp__action__CustomAct_FeedbackMessage__Sequence__copy(
  const base_interface_cpp__action__CustomAct_FeedbackMessage__Sequence * input,
  base_interface_cpp__action__CustomAct_FeedbackMessage__Sequence * output);

#ifdef __cplusplus
}
#endif

#endif  // BASE_INTERFACE_CPP__ACTION__DETAIL__CUSTOM_ACT__FUNCTIONS_H_
