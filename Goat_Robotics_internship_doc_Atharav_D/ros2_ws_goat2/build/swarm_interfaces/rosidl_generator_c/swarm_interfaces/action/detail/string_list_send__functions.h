// generated from rosidl_generator_c/resource/idl__functions.h.em
// with input from swarm_interfaces:action/StringListSend.idl
// generated code does not contain a copyright notice

#ifndef SWARM_INTERFACES__ACTION__DETAIL__STRING_LIST_SEND__FUNCTIONS_H_
#define SWARM_INTERFACES__ACTION__DETAIL__STRING_LIST_SEND__FUNCTIONS_H_

#ifdef __cplusplus
extern "C"
{
#endif

#include <stdbool.h>
#include <stdlib.h>

#include "rosidl_runtime_c/visibility_control.h"
#include "swarm_interfaces/msg/rosidl_generator_c__visibility_control.h"

#include "swarm_interfaces/action/detail/string_list_send__struct.h"

/// Initialize action/StringListSend message.
/**
 * If the init function is called twice for the same message without
 * calling fini inbetween previously allocated memory will be leaked.
 * \param[in,out] msg The previously allocated message pointer.
 * Fields without a default value will not be initialized by this function.
 * You might want to call memset(msg, 0, sizeof(
 * swarm_interfaces__action__StringListSend_Goal
 * )) before or use
 * swarm_interfaces__action__StringListSend_Goal__create()
 * to allocate and initialize the message.
 * \return true if initialization was successful, otherwise false
 */
ROSIDL_GENERATOR_C_PUBLIC_swarm_interfaces
bool
swarm_interfaces__action__StringListSend_Goal__init(swarm_interfaces__action__StringListSend_Goal * msg);

/// Finalize action/StringListSend message.
/**
 * \param[in,out] msg The allocated message pointer.
 */
ROSIDL_GENERATOR_C_PUBLIC_swarm_interfaces
void
swarm_interfaces__action__StringListSend_Goal__fini(swarm_interfaces__action__StringListSend_Goal * msg);

/// Create action/StringListSend message.
/**
 * It allocates the memory for the message, sets the memory to zero, and
 * calls
 * swarm_interfaces__action__StringListSend_Goal__init().
 * \return The pointer to the initialized message if successful,
 * otherwise NULL
 */
ROSIDL_GENERATOR_C_PUBLIC_swarm_interfaces
swarm_interfaces__action__StringListSend_Goal *
swarm_interfaces__action__StringListSend_Goal__create();

/// Destroy action/StringListSend message.
/**
 * It calls
 * swarm_interfaces__action__StringListSend_Goal__fini()
 * and frees the memory of the message.
 * \param[in,out] msg The allocated message pointer.
 */
ROSIDL_GENERATOR_C_PUBLIC_swarm_interfaces
void
swarm_interfaces__action__StringListSend_Goal__destroy(swarm_interfaces__action__StringListSend_Goal * msg);

/// Check for action/StringListSend message equality.
/**
 * \param[in] lhs The message on the left hand size of the equality operator.
 * \param[in] rhs The message on the right hand size of the equality operator.
 * \return true if messages are equal, otherwise false.
 */
ROSIDL_GENERATOR_C_PUBLIC_swarm_interfaces
bool
swarm_interfaces__action__StringListSend_Goal__are_equal(const swarm_interfaces__action__StringListSend_Goal * lhs, const swarm_interfaces__action__StringListSend_Goal * rhs);

/// Copy a action/StringListSend message.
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
ROSIDL_GENERATOR_C_PUBLIC_swarm_interfaces
bool
swarm_interfaces__action__StringListSend_Goal__copy(
  const swarm_interfaces__action__StringListSend_Goal * input,
  swarm_interfaces__action__StringListSend_Goal * output);

/// Initialize array of action/StringListSend messages.
/**
 * It allocates the memory for the number of elements and calls
 * swarm_interfaces__action__StringListSend_Goal__init()
 * for each element of the array.
 * \param[in,out] array The allocated array pointer.
 * \param[in] size The size / capacity of the array.
 * \return true if initialization was successful, otherwise false
 * If the array pointer is valid and the size is zero it is guaranteed
 # to return true.
 */
ROSIDL_GENERATOR_C_PUBLIC_swarm_interfaces
bool
swarm_interfaces__action__StringListSend_Goal__Sequence__init(swarm_interfaces__action__StringListSend_Goal__Sequence * array, size_t size);

/// Finalize array of action/StringListSend messages.
/**
 * It calls
 * swarm_interfaces__action__StringListSend_Goal__fini()
 * for each element of the array and frees the memory for the number of
 * elements.
 * \param[in,out] array The initialized array pointer.
 */
ROSIDL_GENERATOR_C_PUBLIC_swarm_interfaces
void
swarm_interfaces__action__StringListSend_Goal__Sequence__fini(swarm_interfaces__action__StringListSend_Goal__Sequence * array);

/// Create array of action/StringListSend messages.
/**
 * It allocates the memory for the array and calls
 * swarm_interfaces__action__StringListSend_Goal__Sequence__init().
 * \param[in] size The size / capacity of the array.
 * \return The pointer to the initialized array if successful, otherwise NULL
 */
ROSIDL_GENERATOR_C_PUBLIC_swarm_interfaces
swarm_interfaces__action__StringListSend_Goal__Sequence *
swarm_interfaces__action__StringListSend_Goal__Sequence__create(size_t size);

/// Destroy array of action/StringListSend messages.
/**
 * It calls
 * swarm_interfaces__action__StringListSend_Goal__Sequence__fini()
 * on the array,
 * and frees the memory of the array.
 * \param[in,out] array The initialized array pointer.
 */
ROSIDL_GENERATOR_C_PUBLIC_swarm_interfaces
void
swarm_interfaces__action__StringListSend_Goal__Sequence__destroy(swarm_interfaces__action__StringListSend_Goal__Sequence * array);

/// Check for action/StringListSend message array equality.
/**
 * \param[in] lhs The message array on the left hand size of the equality operator.
 * \param[in] rhs The message array on the right hand size of the equality operator.
 * \return true if message arrays are equal in size and content, otherwise false.
 */
ROSIDL_GENERATOR_C_PUBLIC_swarm_interfaces
bool
swarm_interfaces__action__StringListSend_Goal__Sequence__are_equal(const swarm_interfaces__action__StringListSend_Goal__Sequence * lhs, const swarm_interfaces__action__StringListSend_Goal__Sequence * rhs);

/// Copy an array of action/StringListSend messages.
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
ROSIDL_GENERATOR_C_PUBLIC_swarm_interfaces
bool
swarm_interfaces__action__StringListSend_Goal__Sequence__copy(
  const swarm_interfaces__action__StringListSend_Goal__Sequence * input,
  swarm_interfaces__action__StringListSend_Goal__Sequence * output);

/// Initialize action/StringListSend message.
/**
 * If the init function is called twice for the same message without
 * calling fini inbetween previously allocated memory will be leaked.
 * \param[in,out] msg The previously allocated message pointer.
 * Fields without a default value will not be initialized by this function.
 * You might want to call memset(msg, 0, sizeof(
 * swarm_interfaces__action__StringListSend_Result
 * )) before or use
 * swarm_interfaces__action__StringListSend_Result__create()
 * to allocate and initialize the message.
 * \return true if initialization was successful, otherwise false
 */
ROSIDL_GENERATOR_C_PUBLIC_swarm_interfaces
bool
swarm_interfaces__action__StringListSend_Result__init(swarm_interfaces__action__StringListSend_Result * msg);

/// Finalize action/StringListSend message.
/**
 * \param[in,out] msg The allocated message pointer.
 */
ROSIDL_GENERATOR_C_PUBLIC_swarm_interfaces
void
swarm_interfaces__action__StringListSend_Result__fini(swarm_interfaces__action__StringListSend_Result * msg);

/// Create action/StringListSend message.
/**
 * It allocates the memory for the message, sets the memory to zero, and
 * calls
 * swarm_interfaces__action__StringListSend_Result__init().
 * \return The pointer to the initialized message if successful,
 * otherwise NULL
 */
ROSIDL_GENERATOR_C_PUBLIC_swarm_interfaces
swarm_interfaces__action__StringListSend_Result *
swarm_interfaces__action__StringListSend_Result__create();

/// Destroy action/StringListSend message.
/**
 * It calls
 * swarm_interfaces__action__StringListSend_Result__fini()
 * and frees the memory of the message.
 * \param[in,out] msg The allocated message pointer.
 */
ROSIDL_GENERATOR_C_PUBLIC_swarm_interfaces
void
swarm_interfaces__action__StringListSend_Result__destroy(swarm_interfaces__action__StringListSend_Result * msg);

/// Check for action/StringListSend message equality.
/**
 * \param[in] lhs The message on the left hand size of the equality operator.
 * \param[in] rhs The message on the right hand size of the equality operator.
 * \return true if messages are equal, otherwise false.
 */
ROSIDL_GENERATOR_C_PUBLIC_swarm_interfaces
bool
swarm_interfaces__action__StringListSend_Result__are_equal(const swarm_interfaces__action__StringListSend_Result * lhs, const swarm_interfaces__action__StringListSend_Result * rhs);

/// Copy a action/StringListSend message.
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
ROSIDL_GENERATOR_C_PUBLIC_swarm_interfaces
bool
swarm_interfaces__action__StringListSend_Result__copy(
  const swarm_interfaces__action__StringListSend_Result * input,
  swarm_interfaces__action__StringListSend_Result * output);

/// Initialize array of action/StringListSend messages.
/**
 * It allocates the memory for the number of elements and calls
 * swarm_interfaces__action__StringListSend_Result__init()
 * for each element of the array.
 * \param[in,out] array The allocated array pointer.
 * \param[in] size The size / capacity of the array.
 * \return true if initialization was successful, otherwise false
 * If the array pointer is valid and the size is zero it is guaranteed
 # to return true.
 */
ROSIDL_GENERATOR_C_PUBLIC_swarm_interfaces
bool
swarm_interfaces__action__StringListSend_Result__Sequence__init(swarm_interfaces__action__StringListSend_Result__Sequence * array, size_t size);

/// Finalize array of action/StringListSend messages.
/**
 * It calls
 * swarm_interfaces__action__StringListSend_Result__fini()
 * for each element of the array and frees the memory for the number of
 * elements.
 * \param[in,out] array The initialized array pointer.
 */
ROSIDL_GENERATOR_C_PUBLIC_swarm_interfaces
void
swarm_interfaces__action__StringListSend_Result__Sequence__fini(swarm_interfaces__action__StringListSend_Result__Sequence * array);

/// Create array of action/StringListSend messages.
/**
 * It allocates the memory for the array and calls
 * swarm_interfaces__action__StringListSend_Result__Sequence__init().
 * \param[in] size The size / capacity of the array.
 * \return The pointer to the initialized array if successful, otherwise NULL
 */
ROSIDL_GENERATOR_C_PUBLIC_swarm_interfaces
swarm_interfaces__action__StringListSend_Result__Sequence *
swarm_interfaces__action__StringListSend_Result__Sequence__create(size_t size);

/// Destroy array of action/StringListSend messages.
/**
 * It calls
 * swarm_interfaces__action__StringListSend_Result__Sequence__fini()
 * on the array,
 * and frees the memory of the array.
 * \param[in,out] array The initialized array pointer.
 */
ROSIDL_GENERATOR_C_PUBLIC_swarm_interfaces
void
swarm_interfaces__action__StringListSend_Result__Sequence__destroy(swarm_interfaces__action__StringListSend_Result__Sequence * array);

/// Check for action/StringListSend message array equality.
/**
 * \param[in] lhs The message array on the left hand size of the equality operator.
 * \param[in] rhs The message array on the right hand size of the equality operator.
 * \return true if message arrays are equal in size and content, otherwise false.
 */
ROSIDL_GENERATOR_C_PUBLIC_swarm_interfaces
bool
swarm_interfaces__action__StringListSend_Result__Sequence__are_equal(const swarm_interfaces__action__StringListSend_Result__Sequence * lhs, const swarm_interfaces__action__StringListSend_Result__Sequence * rhs);

/// Copy an array of action/StringListSend messages.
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
ROSIDL_GENERATOR_C_PUBLIC_swarm_interfaces
bool
swarm_interfaces__action__StringListSend_Result__Sequence__copy(
  const swarm_interfaces__action__StringListSend_Result__Sequence * input,
  swarm_interfaces__action__StringListSend_Result__Sequence * output);

/// Initialize action/StringListSend message.
/**
 * If the init function is called twice for the same message without
 * calling fini inbetween previously allocated memory will be leaked.
 * \param[in,out] msg The previously allocated message pointer.
 * Fields without a default value will not be initialized by this function.
 * You might want to call memset(msg, 0, sizeof(
 * swarm_interfaces__action__StringListSend_Feedback
 * )) before or use
 * swarm_interfaces__action__StringListSend_Feedback__create()
 * to allocate and initialize the message.
 * \return true if initialization was successful, otherwise false
 */
ROSIDL_GENERATOR_C_PUBLIC_swarm_interfaces
bool
swarm_interfaces__action__StringListSend_Feedback__init(swarm_interfaces__action__StringListSend_Feedback * msg);

/// Finalize action/StringListSend message.
/**
 * \param[in,out] msg The allocated message pointer.
 */
ROSIDL_GENERATOR_C_PUBLIC_swarm_interfaces
void
swarm_interfaces__action__StringListSend_Feedback__fini(swarm_interfaces__action__StringListSend_Feedback * msg);

/// Create action/StringListSend message.
/**
 * It allocates the memory for the message, sets the memory to zero, and
 * calls
 * swarm_interfaces__action__StringListSend_Feedback__init().
 * \return The pointer to the initialized message if successful,
 * otherwise NULL
 */
ROSIDL_GENERATOR_C_PUBLIC_swarm_interfaces
swarm_interfaces__action__StringListSend_Feedback *
swarm_interfaces__action__StringListSend_Feedback__create();

/// Destroy action/StringListSend message.
/**
 * It calls
 * swarm_interfaces__action__StringListSend_Feedback__fini()
 * and frees the memory of the message.
 * \param[in,out] msg The allocated message pointer.
 */
ROSIDL_GENERATOR_C_PUBLIC_swarm_interfaces
void
swarm_interfaces__action__StringListSend_Feedback__destroy(swarm_interfaces__action__StringListSend_Feedback * msg);

/// Check for action/StringListSend message equality.
/**
 * \param[in] lhs The message on the left hand size of the equality operator.
 * \param[in] rhs The message on the right hand size of the equality operator.
 * \return true if messages are equal, otherwise false.
 */
ROSIDL_GENERATOR_C_PUBLIC_swarm_interfaces
bool
swarm_interfaces__action__StringListSend_Feedback__are_equal(const swarm_interfaces__action__StringListSend_Feedback * lhs, const swarm_interfaces__action__StringListSend_Feedback * rhs);

/// Copy a action/StringListSend message.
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
ROSIDL_GENERATOR_C_PUBLIC_swarm_interfaces
bool
swarm_interfaces__action__StringListSend_Feedback__copy(
  const swarm_interfaces__action__StringListSend_Feedback * input,
  swarm_interfaces__action__StringListSend_Feedback * output);

/// Initialize array of action/StringListSend messages.
/**
 * It allocates the memory for the number of elements and calls
 * swarm_interfaces__action__StringListSend_Feedback__init()
 * for each element of the array.
 * \param[in,out] array The allocated array pointer.
 * \param[in] size The size / capacity of the array.
 * \return true if initialization was successful, otherwise false
 * If the array pointer is valid and the size is zero it is guaranteed
 # to return true.
 */
ROSIDL_GENERATOR_C_PUBLIC_swarm_interfaces
bool
swarm_interfaces__action__StringListSend_Feedback__Sequence__init(swarm_interfaces__action__StringListSend_Feedback__Sequence * array, size_t size);

/// Finalize array of action/StringListSend messages.
/**
 * It calls
 * swarm_interfaces__action__StringListSend_Feedback__fini()
 * for each element of the array and frees the memory for the number of
 * elements.
 * \param[in,out] array The initialized array pointer.
 */
ROSIDL_GENERATOR_C_PUBLIC_swarm_interfaces
void
swarm_interfaces__action__StringListSend_Feedback__Sequence__fini(swarm_interfaces__action__StringListSend_Feedback__Sequence * array);

/// Create array of action/StringListSend messages.
/**
 * It allocates the memory for the array and calls
 * swarm_interfaces__action__StringListSend_Feedback__Sequence__init().
 * \param[in] size The size / capacity of the array.
 * \return The pointer to the initialized array if successful, otherwise NULL
 */
ROSIDL_GENERATOR_C_PUBLIC_swarm_interfaces
swarm_interfaces__action__StringListSend_Feedback__Sequence *
swarm_interfaces__action__StringListSend_Feedback__Sequence__create(size_t size);

/// Destroy array of action/StringListSend messages.
/**
 * It calls
 * swarm_interfaces__action__StringListSend_Feedback__Sequence__fini()
 * on the array,
 * and frees the memory of the array.
 * \param[in,out] array The initialized array pointer.
 */
ROSIDL_GENERATOR_C_PUBLIC_swarm_interfaces
void
swarm_interfaces__action__StringListSend_Feedback__Sequence__destroy(swarm_interfaces__action__StringListSend_Feedback__Sequence * array);

/// Check for action/StringListSend message array equality.
/**
 * \param[in] lhs The message array on the left hand size of the equality operator.
 * \param[in] rhs The message array on the right hand size of the equality operator.
 * \return true if message arrays are equal in size and content, otherwise false.
 */
ROSIDL_GENERATOR_C_PUBLIC_swarm_interfaces
bool
swarm_interfaces__action__StringListSend_Feedback__Sequence__are_equal(const swarm_interfaces__action__StringListSend_Feedback__Sequence * lhs, const swarm_interfaces__action__StringListSend_Feedback__Sequence * rhs);

/// Copy an array of action/StringListSend messages.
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
ROSIDL_GENERATOR_C_PUBLIC_swarm_interfaces
bool
swarm_interfaces__action__StringListSend_Feedback__Sequence__copy(
  const swarm_interfaces__action__StringListSend_Feedback__Sequence * input,
  swarm_interfaces__action__StringListSend_Feedback__Sequence * output);

/// Initialize action/StringListSend message.
/**
 * If the init function is called twice for the same message without
 * calling fini inbetween previously allocated memory will be leaked.
 * \param[in,out] msg The previously allocated message pointer.
 * Fields without a default value will not be initialized by this function.
 * You might want to call memset(msg, 0, sizeof(
 * swarm_interfaces__action__StringListSend_SendGoal_Request
 * )) before or use
 * swarm_interfaces__action__StringListSend_SendGoal_Request__create()
 * to allocate and initialize the message.
 * \return true if initialization was successful, otherwise false
 */
ROSIDL_GENERATOR_C_PUBLIC_swarm_interfaces
bool
swarm_interfaces__action__StringListSend_SendGoal_Request__init(swarm_interfaces__action__StringListSend_SendGoal_Request * msg);

/// Finalize action/StringListSend message.
/**
 * \param[in,out] msg The allocated message pointer.
 */
ROSIDL_GENERATOR_C_PUBLIC_swarm_interfaces
void
swarm_interfaces__action__StringListSend_SendGoal_Request__fini(swarm_interfaces__action__StringListSend_SendGoal_Request * msg);

/// Create action/StringListSend message.
/**
 * It allocates the memory for the message, sets the memory to zero, and
 * calls
 * swarm_interfaces__action__StringListSend_SendGoal_Request__init().
 * \return The pointer to the initialized message if successful,
 * otherwise NULL
 */
ROSIDL_GENERATOR_C_PUBLIC_swarm_interfaces
swarm_interfaces__action__StringListSend_SendGoal_Request *
swarm_interfaces__action__StringListSend_SendGoal_Request__create();

/// Destroy action/StringListSend message.
/**
 * It calls
 * swarm_interfaces__action__StringListSend_SendGoal_Request__fini()
 * and frees the memory of the message.
 * \param[in,out] msg The allocated message pointer.
 */
ROSIDL_GENERATOR_C_PUBLIC_swarm_interfaces
void
swarm_interfaces__action__StringListSend_SendGoal_Request__destroy(swarm_interfaces__action__StringListSend_SendGoal_Request * msg);

/// Check for action/StringListSend message equality.
/**
 * \param[in] lhs The message on the left hand size of the equality operator.
 * \param[in] rhs The message on the right hand size of the equality operator.
 * \return true if messages are equal, otherwise false.
 */
ROSIDL_GENERATOR_C_PUBLIC_swarm_interfaces
bool
swarm_interfaces__action__StringListSend_SendGoal_Request__are_equal(const swarm_interfaces__action__StringListSend_SendGoal_Request * lhs, const swarm_interfaces__action__StringListSend_SendGoal_Request * rhs);

/// Copy a action/StringListSend message.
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
ROSIDL_GENERATOR_C_PUBLIC_swarm_interfaces
bool
swarm_interfaces__action__StringListSend_SendGoal_Request__copy(
  const swarm_interfaces__action__StringListSend_SendGoal_Request * input,
  swarm_interfaces__action__StringListSend_SendGoal_Request * output);

/// Initialize array of action/StringListSend messages.
/**
 * It allocates the memory for the number of elements and calls
 * swarm_interfaces__action__StringListSend_SendGoal_Request__init()
 * for each element of the array.
 * \param[in,out] array The allocated array pointer.
 * \param[in] size The size / capacity of the array.
 * \return true if initialization was successful, otherwise false
 * If the array pointer is valid and the size is zero it is guaranteed
 # to return true.
 */
ROSIDL_GENERATOR_C_PUBLIC_swarm_interfaces
bool
swarm_interfaces__action__StringListSend_SendGoal_Request__Sequence__init(swarm_interfaces__action__StringListSend_SendGoal_Request__Sequence * array, size_t size);

/// Finalize array of action/StringListSend messages.
/**
 * It calls
 * swarm_interfaces__action__StringListSend_SendGoal_Request__fini()
 * for each element of the array and frees the memory for the number of
 * elements.
 * \param[in,out] array The initialized array pointer.
 */
ROSIDL_GENERATOR_C_PUBLIC_swarm_interfaces
void
swarm_interfaces__action__StringListSend_SendGoal_Request__Sequence__fini(swarm_interfaces__action__StringListSend_SendGoal_Request__Sequence * array);

/// Create array of action/StringListSend messages.
/**
 * It allocates the memory for the array and calls
 * swarm_interfaces__action__StringListSend_SendGoal_Request__Sequence__init().
 * \param[in] size The size / capacity of the array.
 * \return The pointer to the initialized array if successful, otherwise NULL
 */
ROSIDL_GENERATOR_C_PUBLIC_swarm_interfaces
swarm_interfaces__action__StringListSend_SendGoal_Request__Sequence *
swarm_interfaces__action__StringListSend_SendGoal_Request__Sequence__create(size_t size);

/// Destroy array of action/StringListSend messages.
/**
 * It calls
 * swarm_interfaces__action__StringListSend_SendGoal_Request__Sequence__fini()
 * on the array,
 * and frees the memory of the array.
 * \param[in,out] array The initialized array pointer.
 */
ROSIDL_GENERATOR_C_PUBLIC_swarm_interfaces
void
swarm_interfaces__action__StringListSend_SendGoal_Request__Sequence__destroy(swarm_interfaces__action__StringListSend_SendGoal_Request__Sequence * array);

/// Check for action/StringListSend message array equality.
/**
 * \param[in] lhs The message array on the left hand size of the equality operator.
 * \param[in] rhs The message array on the right hand size of the equality operator.
 * \return true if message arrays are equal in size and content, otherwise false.
 */
ROSIDL_GENERATOR_C_PUBLIC_swarm_interfaces
bool
swarm_interfaces__action__StringListSend_SendGoal_Request__Sequence__are_equal(const swarm_interfaces__action__StringListSend_SendGoal_Request__Sequence * lhs, const swarm_interfaces__action__StringListSend_SendGoal_Request__Sequence * rhs);

/// Copy an array of action/StringListSend messages.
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
ROSIDL_GENERATOR_C_PUBLIC_swarm_interfaces
bool
swarm_interfaces__action__StringListSend_SendGoal_Request__Sequence__copy(
  const swarm_interfaces__action__StringListSend_SendGoal_Request__Sequence * input,
  swarm_interfaces__action__StringListSend_SendGoal_Request__Sequence * output);

/// Initialize action/StringListSend message.
/**
 * If the init function is called twice for the same message without
 * calling fini inbetween previously allocated memory will be leaked.
 * \param[in,out] msg The previously allocated message pointer.
 * Fields without a default value will not be initialized by this function.
 * You might want to call memset(msg, 0, sizeof(
 * swarm_interfaces__action__StringListSend_SendGoal_Response
 * )) before or use
 * swarm_interfaces__action__StringListSend_SendGoal_Response__create()
 * to allocate and initialize the message.
 * \return true if initialization was successful, otherwise false
 */
ROSIDL_GENERATOR_C_PUBLIC_swarm_interfaces
bool
swarm_interfaces__action__StringListSend_SendGoal_Response__init(swarm_interfaces__action__StringListSend_SendGoal_Response * msg);

/// Finalize action/StringListSend message.
/**
 * \param[in,out] msg The allocated message pointer.
 */
ROSIDL_GENERATOR_C_PUBLIC_swarm_interfaces
void
swarm_interfaces__action__StringListSend_SendGoal_Response__fini(swarm_interfaces__action__StringListSend_SendGoal_Response * msg);

/// Create action/StringListSend message.
/**
 * It allocates the memory for the message, sets the memory to zero, and
 * calls
 * swarm_interfaces__action__StringListSend_SendGoal_Response__init().
 * \return The pointer to the initialized message if successful,
 * otherwise NULL
 */
ROSIDL_GENERATOR_C_PUBLIC_swarm_interfaces
swarm_interfaces__action__StringListSend_SendGoal_Response *
swarm_interfaces__action__StringListSend_SendGoal_Response__create();

/// Destroy action/StringListSend message.
/**
 * It calls
 * swarm_interfaces__action__StringListSend_SendGoal_Response__fini()
 * and frees the memory of the message.
 * \param[in,out] msg The allocated message pointer.
 */
ROSIDL_GENERATOR_C_PUBLIC_swarm_interfaces
void
swarm_interfaces__action__StringListSend_SendGoal_Response__destroy(swarm_interfaces__action__StringListSend_SendGoal_Response * msg);

/// Check for action/StringListSend message equality.
/**
 * \param[in] lhs The message on the left hand size of the equality operator.
 * \param[in] rhs The message on the right hand size of the equality operator.
 * \return true if messages are equal, otherwise false.
 */
ROSIDL_GENERATOR_C_PUBLIC_swarm_interfaces
bool
swarm_interfaces__action__StringListSend_SendGoal_Response__are_equal(const swarm_interfaces__action__StringListSend_SendGoal_Response * lhs, const swarm_interfaces__action__StringListSend_SendGoal_Response * rhs);

/// Copy a action/StringListSend message.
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
ROSIDL_GENERATOR_C_PUBLIC_swarm_interfaces
bool
swarm_interfaces__action__StringListSend_SendGoal_Response__copy(
  const swarm_interfaces__action__StringListSend_SendGoal_Response * input,
  swarm_interfaces__action__StringListSend_SendGoal_Response * output);

/// Initialize array of action/StringListSend messages.
/**
 * It allocates the memory for the number of elements and calls
 * swarm_interfaces__action__StringListSend_SendGoal_Response__init()
 * for each element of the array.
 * \param[in,out] array The allocated array pointer.
 * \param[in] size The size / capacity of the array.
 * \return true if initialization was successful, otherwise false
 * If the array pointer is valid and the size is zero it is guaranteed
 # to return true.
 */
ROSIDL_GENERATOR_C_PUBLIC_swarm_interfaces
bool
swarm_interfaces__action__StringListSend_SendGoal_Response__Sequence__init(swarm_interfaces__action__StringListSend_SendGoal_Response__Sequence * array, size_t size);

/// Finalize array of action/StringListSend messages.
/**
 * It calls
 * swarm_interfaces__action__StringListSend_SendGoal_Response__fini()
 * for each element of the array and frees the memory for the number of
 * elements.
 * \param[in,out] array The initialized array pointer.
 */
ROSIDL_GENERATOR_C_PUBLIC_swarm_interfaces
void
swarm_interfaces__action__StringListSend_SendGoal_Response__Sequence__fini(swarm_interfaces__action__StringListSend_SendGoal_Response__Sequence * array);

/// Create array of action/StringListSend messages.
/**
 * It allocates the memory for the array and calls
 * swarm_interfaces__action__StringListSend_SendGoal_Response__Sequence__init().
 * \param[in] size The size / capacity of the array.
 * \return The pointer to the initialized array if successful, otherwise NULL
 */
ROSIDL_GENERATOR_C_PUBLIC_swarm_interfaces
swarm_interfaces__action__StringListSend_SendGoal_Response__Sequence *
swarm_interfaces__action__StringListSend_SendGoal_Response__Sequence__create(size_t size);

/// Destroy array of action/StringListSend messages.
/**
 * It calls
 * swarm_interfaces__action__StringListSend_SendGoal_Response__Sequence__fini()
 * on the array,
 * and frees the memory of the array.
 * \param[in,out] array The initialized array pointer.
 */
ROSIDL_GENERATOR_C_PUBLIC_swarm_interfaces
void
swarm_interfaces__action__StringListSend_SendGoal_Response__Sequence__destroy(swarm_interfaces__action__StringListSend_SendGoal_Response__Sequence * array);

/// Check for action/StringListSend message array equality.
/**
 * \param[in] lhs The message array on the left hand size of the equality operator.
 * \param[in] rhs The message array on the right hand size of the equality operator.
 * \return true if message arrays are equal in size and content, otherwise false.
 */
ROSIDL_GENERATOR_C_PUBLIC_swarm_interfaces
bool
swarm_interfaces__action__StringListSend_SendGoal_Response__Sequence__are_equal(const swarm_interfaces__action__StringListSend_SendGoal_Response__Sequence * lhs, const swarm_interfaces__action__StringListSend_SendGoal_Response__Sequence * rhs);

/// Copy an array of action/StringListSend messages.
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
ROSIDL_GENERATOR_C_PUBLIC_swarm_interfaces
bool
swarm_interfaces__action__StringListSend_SendGoal_Response__Sequence__copy(
  const swarm_interfaces__action__StringListSend_SendGoal_Response__Sequence * input,
  swarm_interfaces__action__StringListSend_SendGoal_Response__Sequence * output);

/// Initialize action/StringListSend message.
/**
 * If the init function is called twice for the same message without
 * calling fini inbetween previously allocated memory will be leaked.
 * \param[in,out] msg The previously allocated message pointer.
 * Fields without a default value will not be initialized by this function.
 * You might want to call memset(msg, 0, sizeof(
 * swarm_interfaces__action__StringListSend_GetResult_Request
 * )) before or use
 * swarm_interfaces__action__StringListSend_GetResult_Request__create()
 * to allocate and initialize the message.
 * \return true if initialization was successful, otherwise false
 */
ROSIDL_GENERATOR_C_PUBLIC_swarm_interfaces
bool
swarm_interfaces__action__StringListSend_GetResult_Request__init(swarm_interfaces__action__StringListSend_GetResult_Request * msg);

/// Finalize action/StringListSend message.
/**
 * \param[in,out] msg The allocated message pointer.
 */
ROSIDL_GENERATOR_C_PUBLIC_swarm_interfaces
void
swarm_interfaces__action__StringListSend_GetResult_Request__fini(swarm_interfaces__action__StringListSend_GetResult_Request * msg);

/// Create action/StringListSend message.
/**
 * It allocates the memory for the message, sets the memory to zero, and
 * calls
 * swarm_interfaces__action__StringListSend_GetResult_Request__init().
 * \return The pointer to the initialized message if successful,
 * otherwise NULL
 */
ROSIDL_GENERATOR_C_PUBLIC_swarm_interfaces
swarm_interfaces__action__StringListSend_GetResult_Request *
swarm_interfaces__action__StringListSend_GetResult_Request__create();

/// Destroy action/StringListSend message.
/**
 * It calls
 * swarm_interfaces__action__StringListSend_GetResult_Request__fini()
 * and frees the memory of the message.
 * \param[in,out] msg The allocated message pointer.
 */
ROSIDL_GENERATOR_C_PUBLIC_swarm_interfaces
void
swarm_interfaces__action__StringListSend_GetResult_Request__destroy(swarm_interfaces__action__StringListSend_GetResult_Request * msg);

/// Check for action/StringListSend message equality.
/**
 * \param[in] lhs The message on the left hand size of the equality operator.
 * \param[in] rhs The message on the right hand size of the equality operator.
 * \return true if messages are equal, otherwise false.
 */
ROSIDL_GENERATOR_C_PUBLIC_swarm_interfaces
bool
swarm_interfaces__action__StringListSend_GetResult_Request__are_equal(const swarm_interfaces__action__StringListSend_GetResult_Request * lhs, const swarm_interfaces__action__StringListSend_GetResult_Request * rhs);

/// Copy a action/StringListSend message.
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
ROSIDL_GENERATOR_C_PUBLIC_swarm_interfaces
bool
swarm_interfaces__action__StringListSend_GetResult_Request__copy(
  const swarm_interfaces__action__StringListSend_GetResult_Request * input,
  swarm_interfaces__action__StringListSend_GetResult_Request * output);

/// Initialize array of action/StringListSend messages.
/**
 * It allocates the memory for the number of elements and calls
 * swarm_interfaces__action__StringListSend_GetResult_Request__init()
 * for each element of the array.
 * \param[in,out] array The allocated array pointer.
 * \param[in] size The size / capacity of the array.
 * \return true if initialization was successful, otherwise false
 * If the array pointer is valid and the size is zero it is guaranteed
 # to return true.
 */
ROSIDL_GENERATOR_C_PUBLIC_swarm_interfaces
bool
swarm_interfaces__action__StringListSend_GetResult_Request__Sequence__init(swarm_interfaces__action__StringListSend_GetResult_Request__Sequence * array, size_t size);

/// Finalize array of action/StringListSend messages.
/**
 * It calls
 * swarm_interfaces__action__StringListSend_GetResult_Request__fini()
 * for each element of the array and frees the memory for the number of
 * elements.
 * \param[in,out] array The initialized array pointer.
 */
ROSIDL_GENERATOR_C_PUBLIC_swarm_interfaces
void
swarm_interfaces__action__StringListSend_GetResult_Request__Sequence__fini(swarm_interfaces__action__StringListSend_GetResult_Request__Sequence * array);

/// Create array of action/StringListSend messages.
/**
 * It allocates the memory for the array and calls
 * swarm_interfaces__action__StringListSend_GetResult_Request__Sequence__init().
 * \param[in] size The size / capacity of the array.
 * \return The pointer to the initialized array if successful, otherwise NULL
 */
ROSIDL_GENERATOR_C_PUBLIC_swarm_interfaces
swarm_interfaces__action__StringListSend_GetResult_Request__Sequence *
swarm_interfaces__action__StringListSend_GetResult_Request__Sequence__create(size_t size);

/// Destroy array of action/StringListSend messages.
/**
 * It calls
 * swarm_interfaces__action__StringListSend_GetResult_Request__Sequence__fini()
 * on the array,
 * and frees the memory of the array.
 * \param[in,out] array The initialized array pointer.
 */
ROSIDL_GENERATOR_C_PUBLIC_swarm_interfaces
void
swarm_interfaces__action__StringListSend_GetResult_Request__Sequence__destroy(swarm_interfaces__action__StringListSend_GetResult_Request__Sequence * array);

/// Check for action/StringListSend message array equality.
/**
 * \param[in] lhs The message array on the left hand size of the equality operator.
 * \param[in] rhs The message array on the right hand size of the equality operator.
 * \return true if message arrays are equal in size and content, otherwise false.
 */
ROSIDL_GENERATOR_C_PUBLIC_swarm_interfaces
bool
swarm_interfaces__action__StringListSend_GetResult_Request__Sequence__are_equal(const swarm_interfaces__action__StringListSend_GetResult_Request__Sequence * lhs, const swarm_interfaces__action__StringListSend_GetResult_Request__Sequence * rhs);

/// Copy an array of action/StringListSend messages.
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
ROSIDL_GENERATOR_C_PUBLIC_swarm_interfaces
bool
swarm_interfaces__action__StringListSend_GetResult_Request__Sequence__copy(
  const swarm_interfaces__action__StringListSend_GetResult_Request__Sequence * input,
  swarm_interfaces__action__StringListSend_GetResult_Request__Sequence * output);

/// Initialize action/StringListSend message.
/**
 * If the init function is called twice for the same message without
 * calling fini inbetween previously allocated memory will be leaked.
 * \param[in,out] msg The previously allocated message pointer.
 * Fields without a default value will not be initialized by this function.
 * You might want to call memset(msg, 0, sizeof(
 * swarm_interfaces__action__StringListSend_GetResult_Response
 * )) before or use
 * swarm_interfaces__action__StringListSend_GetResult_Response__create()
 * to allocate and initialize the message.
 * \return true if initialization was successful, otherwise false
 */
ROSIDL_GENERATOR_C_PUBLIC_swarm_interfaces
bool
swarm_interfaces__action__StringListSend_GetResult_Response__init(swarm_interfaces__action__StringListSend_GetResult_Response * msg);

/// Finalize action/StringListSend message.
/**
 * \param[in,out] msg The allocated message pointer.
 */
ROSIDL_GENERATOR_C_PUBLIC_swarm_interfaces
void
swarm_interfaces__action__StringListSend_GetResult_Response__fini(swarm_interfaces__action__StringListSend_GetResult_Response * msg);

/// Create action/StringListSend message.
/**
 * It allocates the memory for the message, sets the memory to zero, and
 * calls
 * swarm_interfaces__action__StringListSend_GetResult_Response__init().
 * \return The pointer to the initialized message if successful,
 * otherwise NULL
 */
ROSIDL_GENERATOR_C_PUBLIC_swarm_interfaces
swarm_interfaces__action__StringListSend_GetResult_Response *
swarm_interfaces__action__StringListSend_GetResult_Response__create();

/// Destroy action/StringListSend message.
/**
 * It calls
 * swarm_interfaces__action__StringListSend_GetResult_Response__fini()
 * and frees the memory of the message.
 * \param[in,out] msg The allocated message pointer.
 */
ROSIDL_GENERATOR_C_PUBLIC_swarm_interfaces
void
swarm_interfaces__action__StringListSend_GetResult_Response__destroy(swarm_interfaces__action__StringListSend_GetResult_Response * msg);

/// Check for action/StringListSend message equality.
/**
 * \param[in] lhs The message on the left hand size of the equality operator.
 * \param[in] rhs The message on the right hand size of the equality operator.
 * \return true if messages are equal, otherwise false.
 */
ROSIDL_GENERATOR_C_PUBLIC_swarm_interfaces
bool
swarm_interfaces__action__StringListSend_GetResult_Response__are_equal(const swarm_interfaces__action__StringListSend_GetResult_Response * lhs, const swarm_interfaces__action__StringListSend_GetResult_Response * rhs);

/// Copy a action/StringListSend message.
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
ROSIDL_GENERATOR_C_PUBLIC_swarm_interfaces
bool
swarm_interfaces__action__StringListSend_GetResult_Response__copy(
  const swarm_interfaces__action__StringListSend_GetResult_Response * input,
  swarm_interfaces__action__StringListSend_GetResult_Response * output);

/// Initialize array of action/StringListSend messages.
/**
 * It allocates the memory for the number of elements and calls
 * swarm_interfaces__action__StringListSend_GetResult_Response__init()
 * for each element of the array.
 * \param[in,out] array The allocated array pointer.
 * \param[in] size The size / capacity of the array.
 * \return true if initialization was successful, otherwise false
 * If the array pointer is valid and the size is zero it is guaranteed
 # to return true.
 */
ROSIDL_GENERATOR_C_PUBLIC_swarm_interfaces
bool
swarm_interfaces__action__StringListSend_GetResult_Response__Sequence__init(swarm_interfaces__action__StringListSend_GetResult_Response__Sequence * array, size_t size);

/// Finalize array of action/StringListSend messages.
/**
 * It calls
 * swarm_interfaces__action__StringListSend_GetResult_Response__fini()
 * for each element of the array and frees the memory for the number of
 * elements.
 * \param[in,out] array The initialized array pointer.
 */
ROSIDL_GENERATOR_C_PUBLIC_swarm_interfaces
void
swarm_interfaces__action__StringListSend_GetResult_Response__Sequence__fini(swarm_interfaces__action__StringListSend_GetResult_Response__Sequence * array);

/// Create array of action/StringListSend messages.
/**
 * It allocates the memory for the array and calls
 * swarm_interfaces__action__StringListSend_GetResult_Response__Sequence__init().
 * \param[in] size The size / capacity of the array.
 * \return The pointer to the initialized array if successful, otherwise NULL
 */
ROSIDL_GENERATOR_C_PUBLIC_swarm_interfaces
swarm_interfaces__action__StringListSend_GetResult_Response__Sequence *
swarm_interfaces__action__StringListSend_GetResult_Response__Sequence__create(size_t size);

/// Destroy array of action/StringListSend messages.
/**
 * It calls
 * swarm_interfaces__action__StringListSend_GetResult_Response__Sequence__fini()
 * on the array,
 * and frees the memory of the array.
 * \param[in,out] array The initialized array pointer.
 */
ROSIDL_GENERATOR_C_PUBLIC_swarm_interfaces
void
swarm_interfaces__action__StringListSend_GetResult_Response__Sequence__destroy(swarm_interfaces__action__StringListSend_GetResult_Response__Sequence * array);

/// Check for action/StringListSend message array equality.
/**
 * \param[in] lhs The message array on the left hand size of the equality operator.
 * \param[in] rhs The message array on the right hand size of the equality operator.
 * \return true if message arrays are equal in size and content, otherwise false.
 */
ROSIDL_GENERATOR_C_PUBLIC_swarm_interfaces
bool
swarm_interfaces__action__StringListSend_GetResult_Response__Sequence__are_equal(const swarm_interfaces__action__StringListSend_GetResult_Response__Sequence * lhs, const swarm_interfaces__action__StringListSend_GetResult_Response__Sequence * rhs);

/// Copy an array of action/StringListSend messages.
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
ROSIDL_GENERATOR_C_PUBLIC_swarm_interfaces
bool
swarm_interfaces__action__StringListSend_GetResult_Response__Sequence__copy(
  const swarm_interfaces__action__StringListSend_GetResult_Response__Sequence * input,
  swarm_interfaces__action__StringListSend_GetResult_Response__Sequence * output);

/// Initialize action/StringListSend message.
/**
 * If the init function is called twice for the same message without
 * calling fini inbetween previously allocated memory will be leaked.
 * \param[in,out] msg The previously allocated message pointer.
 * Fields without a default value will not be initialized by this function.
 * You might want to call memset(msg, 0, sizeof(
 * swarm_interfaces__action__StringListSend_FeedbackMessage
 * )) before or use
 * swarm_interfaces__action__StringListSend_FeedbackMessage__create()
 * to allocate and initialize the message.
 * \return true if initialization was successful, otherwise false
 */
ROSIDL_GENERATOR_C_PUBLIC_swarm_interfaces
bool
swarm_interfaces__action__StringListSend_FeedbackMessage__init(swarm_interfaces__action__StringListSend_FeedbackMessage * msg);

/// Finalize action/StringListSend message.
/**
 * \param[in,out] msg The allocated message pointer.
 */
ROSIDL_GENERATOR_C_PUBLIC_swarm_interfaces
void
swarm_interfaces__action__StringListSend_FeedbackMessage__fini(swarm_interfaces__action__StringListSend_FeedbackMessage * msg);

/// Create action/StringListSend message.
/**
 * It allocates the memory for the message, sets the memory to zero, and
 * calls
 * swarm_interfaces__action__StringListSend_FeedbackMessage__init().
 * \return The pointer to the initialized message if successful,
 * otherwise NULL
 */
ROSIDL_GENERATOR_C_PUBLIC_swarm_interfaces
swarm_interfaces__action__StringListSend_FeedbackMessage *
swarm_interfaces__action__StringListSend_FeedbackMessage__create();

/// Destroy action/StringListSend message.
/**
 * It calls
 * swarm_interfaces__action__StringListSend_FeedbackMessage__fini()
 * and frees the memory of the message.
 * \param[in,out] msg The allocated message pointer.
 */
ROSIDL_GENERATOR_C_PUBLIC_swarm_interfaces
void
swarm_interfaces__action__StringListSend_FeedbackMessage__destroy(swarm_interfaces__action__StringListSend_FeedbackMessage * msg);

/// Check for action/StringListSend message equality.
/**
 * \param[in] lhs The message on the left hand size of the equality operator.
 * \param[in] rhs The message on the right hand size of the equality operator.
 * \return true if messages are equal, otherwise false.
 */
ROSIDL_GENERATOR_C_PUBLIC_swarm_interfaces
bool
swarm_interfaces__action__StringListSend_FeedbackMessage__are_equal(const swarm_interfaces__action__StringListSend_FeedbackMessage * lhs, const swarm_interfaces__action__StringListSend_FeedbackMessage * rhs);

/// Copy a action/StringListSend message.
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
ROSIDL_GENERATOR_C_PUBLIC_swarm_interfaces
bool
swarm_interfaces__action__StringListSend_FeedbackMessage__copy(
  const swarm_interfaces__action__StringListSend_FeedbackMessage * input,
  swarm_interfaces__action__StringListSend_FeedbackMessage * output);

/// Initialize array of action/StringListSend messages.
/**
 * It allocates the memory for the number of elements and calls
 * swarm_interfaces__action__StringListSend_FeedbackMessage__init()
 * for each element of the array.
 * \param[in,out] array The allocated array pointer.
 * \param[in] size The size / capacity of the array.
 * \return true if initialization was successful, otherwise false
 * If the array pointer is valid and the size is zero it is guaranteed
 # to return true.
 */
ROSIDL_GENERATOR_C_PUBLIC_swarm_interfaces
bool
swarm_interfaces__action__StringListSend_FeedbackMessage__Sequence__init(swarm_interfaces__action__StringListSend_FeedbackMessage__Sequence * array, size_t size);

/// Finalize array of action/StringListSend messages.
/**
 * It calls
 * swarm_interfaces__action__StringListSend_FeedbackMessage__fini()
 * for each element of the array and frees the memory for the number of
 * elements.
 * \param[in,out] array The initialized array pointer.
 */
ROSIDL_GENERATOR_C_PUBLIC_swarm_interfaces
void
swarm_interfaces__action__StringListSend_FeedbackMessage__Sequence__fini(swarm_interfaces__action__StringListSend_FeedbackMessage__Sequence * array);

/// Create array of action/StringListSend messages.
/**
 * It allocates the memory for the array and calls
 * swarm_interfaces__action__StringListSend_FeedbackMessage__Sequence__init().
 * \param[in] size The size / capacity of the array.
 * \return The pointer to the initialized array if successful, otherwise NULL
 */
ROSIDL_GENERATOR_C_PUBLIC_swarm_interfaces
swarm_interfaces__action__StringListSend_FeedbackMessage__Sequence *
swarm_interfaces__action__StringListSend_FeedbackMessage__Sequence__create(size_t size);

/// Destroy array of action/StringListSend messages.
/**
 * It calls
 * swarm_interfaces__action__StringListSend_FeedbackMessage__Sequence__fini()
 * on the array,
 * and frees the memory of the array.
 * \param[in,out] array The initialized array pointer.
 */
ROSIDL_GENERATOR_C_PUBLIC_swarm_interfaces
void
swarm_interfaces__action__StringListSend_FeedbackMessage__Sequence__destroy(swarm_interfaces__action__StringListSend_FeedbackMessage__Sequence * array);

/// Check for action/StringListSend message array equality.
/**
 * \param[in] lhs The message array on the left hand size of the equality operator.
 * \param[in] rhs The message array on the right hand size of the equality operator.
 * \return true if message arrays are equal in size and content, otherwise false.
 */
ROSIDL_GENERATOR_C_PUBLIC_swarm_interfaces
bool
swarm_interfaces__action__StringListSend_FeedbackMessage__Sequence__are_equal(const swarm_interfaces__action__StringListSend_FeedbackMessage__Sequence * lhs, const swarm_interfaces__action__StringListSend_FeedbackMessage__Sequence * rhs);

/// Copy an array of action/StringListSend messages.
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
ROSIDL_GENERATOR_C_PUBLIC_swarm_interfaces
bool
swarm_interfaces__action__StringListSend_FeedbackMessage__Sequence__copy(
  const swarm_interfaces__action__StringListSend_FeedbackMessage__Sequence * input,
  swarm_interfaces__action__StringListSend_FeedbackMessage__Sequence * output);

#ifdef __cplusplus
}
#endif

#endif  // SWARM_INTERFACES__ACTION__DETAIL__STRING_LIST_SEND__FUNCTIONS_H_
