// generated from rosidl_generator_c/resource/idl__struct.h.em
// with input from micro_ros_custom_interfaces:msg/MicrorosLog.idl
// generated code does not contain a copyright notice

#ifndef MICRO_ROS_CUSTOM_INTERFACES__MSG__DETAIL__MICROROS_LOG__STRUCT_H_
#define MICRO_ROS_CUSTOM_INTERFACES__MSG__DETAIL__MICROROS_LOG__STRUCT_H_

#ifdef __cplusplus
extern "C"
{
#endif

#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>


// Constants defined in the message

// Include directives for member types
// Member 'log_msg'
#include "rosidl_runtime_c/string.h"

/// Struct defined in msg/MicrorosLog in the package micro_ros_custom_interfaces.
typedef struct micro_ros_custom_interfaces__msg__MicrorosLog
{
  rosidl_runtime_c__String log_msg;
} micro_ros_custom_interfaces__msg__MicrorosLog;

// Struct for a sequence of micro_ros_custom_interfaces__msg__MicrorosLog.
typedef struct micro_ros_custom_interfaces__msg__MicrorosLog__Sequence
{
  micro_ros_custom_interfaces__msg__MicrorosLog * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} micro_ros_custom_interfaces__msg__MicrorosLog__Sequence;

#ifdef __cplusplus
}
#endif

#endif  // MICRO_ROS_CUSTOM_INTERFACES__MSG__DETAIL__MICROROS_LOG__STRUCT_H_
