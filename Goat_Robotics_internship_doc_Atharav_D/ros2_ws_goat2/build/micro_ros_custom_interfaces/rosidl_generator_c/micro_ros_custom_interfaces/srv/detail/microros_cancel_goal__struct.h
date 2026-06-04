// generated from rosidl_generator_c/resource/idl__struct.h.em
// with input from micro_ros_custom_interfaces:srv/MicrorosCancelGoal.idl
// generated code does not contain a copyright notice

#ifndef MICRO_ROS_CUSTOM_INTERFACES__SRV__DETAIL__MICROROS_CANCEL_GOAL__STRUCT_H_
#define MICRO_ROS_CUSTOM_INTERFACES__SRV__DETAIL__MICROROS_CANCEL_GOAL__STRUCT_H_

#ifdef __cplusplus
extern "C"
{
#endif

#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>


// Constants defined in the message

/// Struct defined in srv/MicrorosCancelGoal in the package micro_ros_custom_interfaces.
typedef struct micro_ros_custom_interfaces__srv__MicrorosCancelGoal_Request
{
  bool cancel_flag;
} micro_ros_custom_interfaces__srv__MicrorosCancelGoal_Request;

// Struct for a sequence of micro_ros_custom_interfaces__srv__MicrorosCancelGoal_Request.
typedef struct micro_ros_custom_interfaces__srv__MicrorosCancelGoal_Request__Sequence
{
  micro_ros_custom_interfaces__srv__MicrorosCancelGoal_Request * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} micro_ros_custom_interfaces__srv__MicrorosCancelGoal_Request__Sequence;


// Constants defined in the message

// Include directives for member types
// Member 'result'
#include "rosidl_runtime_c/string.h"

/// Struct defined in srv/MicrorosCancelGoal in the package micro_ros_custom_interfaces.
typedef struct micro_ros_custom_interfaces__srv__MicrorosCancelGoal_Response
{
  rosidl_runtime_c__String result;
} micro_ros_custom_interfaces__srv__MicrorosCancelGoal_Response;

// Struct for a sequence of micro_ros_custom_interfaces__srv__MicrorosCancelGoal_Response.
typedef struct micro_ros_custom_interfaces__srv__MicrorosCancelGoal_Response__Sequence
{
  micro_ros_custom_interfaces__srv__MicrorosCancelGoal_Response * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} micro_ros_custom_interfaces__srv__MicrorosCancelGoal_Response__Sequence;

#ifdef __cplusplus
}
#endif

#endif  // MICRO_ROS_CUSTOM_INTERFACES__SRV__DETAIL__MICROROS_CANCEL_GOAL__STRUCT_H_
