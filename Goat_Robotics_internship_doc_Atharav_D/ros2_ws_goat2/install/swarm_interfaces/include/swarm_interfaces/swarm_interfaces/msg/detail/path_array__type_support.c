// generated from rosidl_typesupport_introspection_c/resource/idl__type_support.c.em
// with input from swarm_interfaces:msg/PathArray.idl
// generated code does not contain a copyright notice

#include <stddef.h>
#include "swarm_interfaces/msg/detail/path_array__rosidl_typesupport_introspection_c.h"
#include "swarm_interfaces/msg/rosidl_typesupport_introspection_c__visibility_control.h"
#include "rosidl_typesupport_introspection_c/field_types.h"
#include "rosidl_typesupport_introspection_c/identifier.h"
#include "rosidl_typesupport_introspection_c/message_introspection.h"
#include "swarm_interfaces/msg/detail/path_array__functions.h"
#include "swarm_interfaces/msg/detail/path_array__struct.h"


// Include directives for member types
// Member `path`
#include "rosidl_runtime_c/primitives_sequence_functions.h"

#ifdef __cplusplus
extern "C"
{
#endif

void swarm_interfaces__msg__PathArray__rosidl_typesupport_introspection_c__PathArray_init_function(
  void * message_memory, enum rosidl_runtime_c__message_initialization _init)
{
  // TODO(karsten1987): initializers are not yet implemented for typesupport c
  // see https://github.com/ros2/ros2/issues/397
  (void) _init;
  swarm_interfaces__msg__PathArray__init(message_memory);
}

void swarm_interfaces__msg__PathArray__rosidl_typesupport_introspection_c__PathArray_fini_function(void * message_memory)
{
  swarm_interfaces__msg__PathArray__fini(message_memory);
}

size_t swarm_interfaces__msg__PathArray__rosidl_typesupport_introspection_c__size_function__PathArray__path(
  const void * untyped_member)
{
  const rosidl_runtime_c__int32__Sequence * member =
    (const rosidl_runtime_c__int32__Sequence *)(untyped_member);
  return member->size;
}

const void * swarm_interfaces__msg__PathArray__rosidl_typesupport_introspection_c__get_const_function__PathArray__path(
  const void * untyped_member, size_t index)
{
  const rosidl_runtime_c__int32__Sequence * member =
    (const rosidl_runtime_c__int32__Sequence *)(untyped_member);
  return &member->data[index];
}

void * swarm_interfaces__msg__PathArray__rosidl_typesupport_introspection_c__get_function__PathArray__path(
  void * untyped_member, size_t index)
{
  rosidl_runtime_c__int32__Sequence * member =
    (rosidl_runtime_c__int32__Sequence *)(untyped_member);
  return &member->data[index];
}

void swarm_interfaces__msg__PathArray__rosidl_typesupport_introspection_c__fetch_function__PathArray__path(
  const void * untyped_member, size_t index, void * untyped_value)
{
  const int32_t * item =
    ((const int32_t *)
    swarm_interfaces__msg__PathArray__rosidl_typesupport_introspection_c__get_const_function__PathArray__path(untyped_member, index));
  int32_t * value =
    (int32_t *)(untyped_value);
  *value = *item;
}

void swarm_interfaces__msg__PathArray__rosidl_typesupport_introspection_c__assign_function__PathArray__path(
  void * untyped_member, size_t index, const void * untyped_value)
{
  int32_t * item =
    ((int32_t *)
    swarm_interfaces__msg__PathArray__rosidl_typesupport_introspection_c__get_function__PathArray__path(untyped_member, index));
  const int32_t * value =
    (const int32_t *)(untyped_value);
  *item = *value;
}

bool swarm_interfaces__msg__PathArray__rosidl_typesupport_introspection_c__resize_function__PathArray__path(
  void * untyped_member, size_t size)
{
  rosidl_runtime_c__int32__Sequence * member =
    (rosidl_runtime_c__int32__Sequence *)(untyped_member);
  rosidl_runtime_c__int32__Sequence__fini(member);
  return rosidl_runtime_c__int32__Sequence__init(member, size);
}

static rosidl_typesupport_introspection_c__MessageMember swarm_interfaces__msg__PathArray__rosidl_typesupport_introspection_c__PathArray_message_member_array[1] = {
  {
    "path",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_INT32,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    true,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(swarm_interfaces__msg__PathArray, path),  // bytes offset in struct
    NULL,  // default value
    swarm_interfaces__msg__PathArray__rosidl_typesupport_introspection_c__size_function__PathArray__path,  // size() function pointer
    swarm_interfaces__msg__PathArray__rosidl_typesupport_introspection_c__get_const_function__PathArray__path,  // get_const(index) function pointer
    swarm_interfaces__msg__PathArray__rosidl_typesupport_introspection_c__get_function__PathArray__path,  // get(index) function pointer
    swarm_interfaces__msg__PathArray__rosidl_typesupport_introspection_c__fetch_function__PathArray__path,  // fetch(index, &value) function pointer
    swarm_interfaces__msg__PathArray__rosidl_typesupport_introspection_c__assign_function__PathArray__path,  // assign(index, value) function pointer
    swarm_interfaces__msg__PathArray__rosidl_typesupport_introspection_c__resize_function__PathArray__path  // resize(index) function pointer
  }
};

static const rosidl_typesupport_introspection_c__MessageMembers swarm_interfaces__msg__PathArray__rosidl_typesupport_introspection_c__PathArray_message_members = {
  "swarm_interfaces__msg",  // message namespace
  "PathArray",  // message name
  1,  // number of fields
  sizeof(swarm_interfaces__msg__PathArray),
  swarm_interfaces__msg__PathArray__rosidl_typesupport_introspection_c__PathArray_message_member_array,  // message members
  swarm_interfaces__msg__PathArray__rosidl_typesupport_introspection_c__PathArray_init_function,  // function to initialize message memory (memory has to be allocated)
  swarm_interfaces__msg__PathArray__rosidl_typesupport_introspection_c__PathArray_fini_function  // function to terminate message instance (will not free memory)
};

// this is not const since it must be initialized on first access
// since C does not allow non-integral compile-time constants
static rosidl_message_type_support_t swarm_interfaces__msg__PathArray__rosidl_typesupport_introspection_c__PathArray_message_type_support_handle = {
  0,
  &swarm_interfaces__msg__PathArray__rosidl_typesupport_introspection_c__PathArray_message_members,
  get_message_typesupport_handle_function,
};

ROSIDL_TYPESUPPORT_INTROSPECTION_C_EXPORT_swarm_interfaces
const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, swarm_interfaces, msg, PathArray)() {
  if (!swarm_interfaces__msg__PathArray__rosidl_typesupport_introspection_c__PathArray_message_type_support_handle.typesupport_identifier) {
    swarm_interfaces__msg__PathArray__rosidl_typesupport_introspection_c__PathArray_message_type_support_handle.typesupport_identifier =
      rosidl_typesupport_introspection_c__identifier;
  }
  return &swarm_interfaces__msg__PathArray__rosidl_typesupport_introspection_c__PathArray_message_type_support_handle;
}
#ifdef __cplusplus
}
#endif
