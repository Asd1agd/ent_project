// NOLINT: This file starts with a BOM since it contain non-ASCII characters
// generated from rosidl_generator_c/resource/idl__struct.h.em
// with input from swarm_interfaces:msg/PathArray.idl
// generated code does not contain a copyright notice

#ifndef SWARM_INTERFACES__MSG__DETAIL__PATH_ARRAY__STRUCT_H_
#define SWARM_INTERFACES__MSG__DETAIL__PATH_ARRAY__STRUCT_H_

#ifdef __cplusplus
extern "C"
{
#endif

#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>


// Constants defined in the message

// Include directives for member types
// Member 'path'
#include "rosidl_runtime_c/primitives_sequence.h"

/// Struct defined in msg/PathArray in the package swarm_interfaces.
/**
  * PathArray.msg
  * Represents a list of movement commands for a robot.
 */
typedef struct swarm_interfaces__msg__PathArray
{
  /// Format:
  /// - Positive integers: Move forward by that number of units (e.g., 10 = forward 10 units)
  /// - Negative values:
  ///   - -3 = Turn right
  ///   - -6 = Turn left
  /// Example:
  /// path = [10, -6, 5, -3, 3]
  /// Meaning: Forward 10 → Turn left → Forward 5 → Turn right → Forward 3
  rosidl_runtime_c__int32__Sequence path;
} swarm_interfaces__msg__PathArray;

// Struct for a sequence of swarm_interfaces__msg__PathArray.
typedef struct swarm_interfaces__msg__PathArray__Sequence
{
  swarm_interfaces__msg__PathArray * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} swarm_interfaces__msg__PathArray__Sequence;

#ifdef __cplusplus
}
#endif

#endif  // SWARM_INTERFACES__MSG__DETAIL__PATH_ARRAY__STRUCT_H_
