// generated from rosidl_generator_c/resource/idl__struct.h.em
// with input from micro_ros_custom_interfaces:msg/MicrorosFeedback.idl
// generated code does not contain a copyright notice

#ifndef MICRO_ROS_CUSTOM_INTERFACES__MSG__DETAIL__MICROROS_FEEDBACK__STRUCT_H_
#define MICRO_ROS_CUSTOM_INTERFACES__MSG__DETAIL__MICROROS_FEEDBACK__STRUCT_H_

#ifdef __cplusplus
extern "C"
{
#endif

#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>


// Constants defined in the message

// Include directives for member types
// Member 'feedback'
#include "rosidl_runtime_c/string.h"

/// Struct defined in msg/MicrorosFeedback in the package micro_ros_custom_interfaces.
typedef struct micro_ros_custom_interfaces__msg__MicrorosFeedback
{
  rosidl_runtime_c__String__Sequence feedback;
} micro_ros_custom_interfaces__msg__MicrorosFeedback;

// Struct for a sequence of micro_ros_custom_interfaces__msg__MicrorosFeedback.
typedef struct micro_ros_custom_interfaces__msg__MicrorosFeedback__Sequence
{
  micro_ros_custom_interfaces__msg__MicrorosFeedback * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} micro_ros_custom_interfaces__msg__MicrorosFeedback__Sequence;

#ifdef __cplusplus
}
#endif

#endif  // MICRO_ROS_CUSTOM_INTERFACES__MSG__DETAIL__MICROROS_FEEDBACK__STRUCT_H_
