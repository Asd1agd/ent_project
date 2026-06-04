// generated from rosidl_generator_c/resource/idl__functions.h.em
// with input from micro_ros_custom_interfaces:msg/MicrorosFeedback.idl
// generated code does not contain a copyright notice

#ifndef MICRO_ROS_CUSTOM_INTERFACES__MSG__DETAIL__MICROROS_FEEDBACK__FUNCTIONS_H_
#define MICRO_ROS_CUSTOM_INTERFACES__MSG__DETAIL__MICROROS_FEEDBACK__FUNCTIONS_H_

#ifdef __cplusplus
extern "C"
{
#endif

#include <stdbool.h>
#include <stdlib.h>

#include "rosidl_runtime_c/visibility_control.h"
#include "micro_ros_custom_interfaces/msg/rosidl_generator_c__visibility_control.h"

#include "micro_ros_custom_interfaces/msg/detail/microros_feedback__struct.h"

/// Initialize msg/MicrorosFeedback message.
/**
 * If the init function is called twice for the same message without
 * calling fini inbetween previously allocated memory will be leaked.
 * \param[in,out] msg The previously allocated message pointer.
 * Fields without a default value will not be initialized by this function.
 * You might want to call memset(msg, 0, sizeof(
 * micro_ros_custom_interfaces__msg__MicrorosFeedback
 * )) before or use
 * micro_ros_custom_interfaces__msg__MicrorosFeedback__create()
 * to allocate and initialize the message.
 * \return true if initialization was successful, otherwise false
 */
ROSIDL_GENERATOR_C_PUBLIC_micro_ros_custom_interfaces
bool
micro_ros_custom_interfaces__msg__MicrorosFeedback__init(micro_ros_custom_interfaces__msg__MicrorosFeedback * msg);

/// Finalize msg/MicrorosFeedback message.
/**
 * \param[in,out] msg The allocated message pointer.
 */
ROSIDL_GENERATOR_C_PUBLIC_micro_ros_custom_interfaces
void
micro_ros_custom_interfaces__msg__MicrorosFeedback__fini(micro_ros_custom_interfaces__msg__MicrorosFeedback * msg);

/// Create msg/MicrorosFeedback message.
/**
 * It allocates the memory for the message, sets the memory to zero, and
 * calls
 * micro_ros_custom_interfaces__msg__MicrorosFeedback__init().
 * \return The pointer to the initialized message if successful,
 * otherwise NULL
 */
ROSIDL_GENERATOR_C_PUBLIC_micro_ros_custom_interfaces
micro_ros_custom_interfaces__msg__MicrorosFeedback *
micro_ros_custom_interfaces__msg__MicrorosFeedback__create();

/// Destroy msg/MicrorosFeedback message.
/**
 * It calls
 * micro_ros_custom_interfaces__msg__MicrorosFeedback__fini()
 * and frees the memory of the message.
 * \param[in,out] msg The allocated message pointer.
 */
ROSIDL_GENERATOR_C_PUBLIC_micro_ros_custom_interfaces
void
micro_ros_custom_interfaces__msg__MicrorosFeedback__destroy(micro_ros_custom_interfaces__msg__MicrorosFeedback * msg);

/// Check for msg/MicrorosFeedback message equality.
/**
 * \param[in] lhs The message on the left hand size of the equality operator.
 * \param[in] rhs The message on the right hand size of the equality operator.
 * \return true if messages are equal, otherwise false.
 */
ROSIDL_GENERATOR_C_PUBLIC_micro_ros_custom_interfaces
bool
micro_ros_custom_interfaces__msg__MicrorosFeedback__are_equal(const micro_ros_custom_interfaces__msg__MicrorosFeedback * lhs, const micro_ros_custom_interfaces__msg__MicrorosFeedback * rhs);

/// Copy a msg/MicrorosFeedback message.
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
ROSIDL_GENERATOR_C_PUBLIC_micro_ros_custom_interfaces
bool
micro_ros_custom_interfaces__msg__MicrorosFeedback__copy(
  const micro_ros_custom_interfaces__msg__MicrorosFeedback * input,
  micro_ros_custom_interfaces__msg__MicrorosFeedback * output);

/// Initialize array of msg/MicrorosFeedback messages.
/**
 * It allocates the memory for the number of elements and calls
 * micro_ros_custom_interfaces__msg__MicrorosFeedback__init()
 * for each element of the array.
 * \param[in,out] array The allocated array pointer.
 * \param[in] size The size / capacity of the array.
 * \return true if initialization was successful, otherwise false
 * If the array pointer is valid and the size is zero it is guaranteed
 # to return true.
 */
ROSIDL_GENERATOR_C_PUBLIC_micro_ros_custom_interfaces
bool
micro_ros_custom_interfaces__msg__MicrorosFeedback__Sequence__init(micro_ros_custom_interfaces__msg__MicrorosFeedback__Sequence * array, size_t size);

/// Finalize array of msg/MicrorosFeedback messages.
/**
 * It calls
 * micro_ros_custom_interfaces__msg__MicrorosFeedback__fini()
 * for each element of the array and frees the memory for the number of
 * elements.
 * \param[in,out] array The initialized array pointer.
 */
ROSIDL_GENERATOR_C_PUBLIC_micro_ros_custom_interfaces
void
micro_ros_custom_interfaces__msg__MicrorosFeedback__Sequence__fini(micro_ros_custom_interfaces__msg__MicrorosFeedback__Sequence * array);

/// Create array of msg/MicrorosFeedback messages.
/**
 * It allocates the memory for the array and calls
 * micro_ros_custom_interfaces__msg__MicrorosFeedback__Sequence__init().
 * \param[in] size The size / capacity of the array.
 * \return The pointer to the initialized array if successful, otherwise NULL
 */
ROSIDL_GENERATOR_C_PUBLIC_micro_ros_custom_interfaces
micro_ros_custom_interfaces__msg__MicrorosFeedback__Sequence *
micro_ros_custom_interfaces__msg__MicrorosFeedback__Sequence__create(size_t size);

/// Destroy array of msg/MicrorosFeedback messages.
/**
 * It calls
 * micro_ros_custom_interfaces__msg__MicrorosFeedback__Sequence__fini()
 * on the array,
 * and frees the memory of the array.
 * \param[in,out] array The initialized array pointer.
 */
ROSIDL_GENERATOR_C_PUBLIC_micro_ros_custom_interfaces
void
micro_ros_custom_interfaces__msg__MicrorosFeedback__Sequence__destroy(micro_ros_custom_interfaces__msg__MicrorosFeedback__Sequence * array);

/// Check for msg/MicrorosFeedback message array equality.
/**
 * \param[in] lhs The message array on the left hand size of the equality operator.
 * \param[in] rhs The message array on the right hand size of the equality operator.
 * \return true if message arrays are equal in size and content, otherwise false.
 */
ROSIDL_GENERATOR_C_PUBLIC_micro_ros_custom_interfaces
bool
micro_ros_custom_interfaces__msg__MicrorosFeedback__Sequence__are_equal(const micro_ros_custom_interfaces__msg__MicrorosFeedback__Sequence * lhs, const micro_ros_custom_interfaces__msg__MicrorosFeedback__Sequence * rhs);

/// Copy an array of msg/MicrorosFeedback messages.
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
ROSIDL_GENERATOR_C_PUBLIC_micro_ros_custom_interfaces
bool
micro_ros_custom_interfaces__msg__MicrorosFeedback__Sequence__copy(
  const micro_ros_custom_interfaces__msg__MicrorosFeedback__Sequence * input,
  micro_ros_custom_interfaces__msg__MicrorosFeedback__Sequence * output);

#ifdef __cplusplus
}
#endif

#endif  // MICRO_ROS_CUSTOM_INTERFACES__MSG__DETAIL__MICROROS_FEEDBACK__FUNCTIONS_H_
