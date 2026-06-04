// generated from rosidl_typesupport_introspection_c/resource/idl__type_support.c.em
// with input from micro_ros_custom_interfaces:msg/MicrorosFeedback.idl
// generated code does not contain a copyright notice

#include <stddef.h>
#include "micro_ros_custom_interfaces/msg/detail/microros_feedback__rosidl_typesupport_introspection_c.h"
#include "micro_ros_custom_interfaces/msg/rosidl_typesupport_introspection_c__visibility_control.h"
#include "rosidl_typesupport_introspection_c/field_types.h"
#include "rosidl_typesupport_introspection_c/identifier.h"
#include "rosidl_typesupport_introspection_c/message_introspection.h"
#include "micro_ros_custom_interfaces/msg/detail/microros_feedback__functions.h"
#include "micro_ros_custom_interfaces/msg/detail/microros_feedback__struct.h"


// Include directives for member types
// Member `feedback`
#include "rosidl_runtime_c/string_functions.h"

#ifdef __cplusplus
extern "C"
{
#endif

void micro_ros_custom_interfaces__msg__MicrorosFeedback__rosidl_typesupport_introspection_c__MicrorosFeedback_init_function(
  void * message_memory, enum rosidl_runtime_c__message_initialization _init)
{
  // TODO(karsten1987): initializers are not yet implemented for typesupport c
  // see https://github.com/ros2/ros2/issues/397
  (void) _init;
  micro_ros_custom_interfaces__msg__MicrorosFeedback__init(message_memory);
}

void micro_ros_custom_interfaces__msg__MicrorosFeedback__rosidl_typesupport_introspection_c__MicrorosFeedback_fini_function(void * message_memory)
{
  micro_ros_custom_interfaces__msg__MicrorosFeedback__fini(message_memory);
}

size_t micro_ros_custom_interfaces__msg__MicrorosFeedback__rosidl_typesupport_introspection_c__size_function__MicrorosFeedback__feedback(
  const void * untyped_member)
{
  const rosidl_runtime_c__String__Sequence * member =
    (const rosidl_runtime_c__String__Sequence *)(untyped_member);
  return member->size;
}

const void * micro_ros_custom_interfaces__msg__MicrorosFeedback__rosidl_typesupport_introspection_c__get_const_function__MicrorosFeedback__feedback(
  const void * untyped_member, size_t index)
{
  const rosidl_runtime_c__String__Sequence * member =
    (const rosidl_runtime_c__String__Sequence *)(untyped_member);
  return &member->data[index];
}

void * micro_ros_custom_interfaces__msg__MicrorosFeedback__rosidl_typesupport_introspection_c__get_function__MicrorosFeedback__feedback(
  void * untyped_member, size_t index)
{
  rosidl_runtime_c__String__Sequence * member =
    (rosidl_runtime_c__String__Sequence *)(untyped_member);
  return &member->data[index];
}

void micro_ros_custom_interfaces__msg__MicrorosFeedback__rosidl_typesupport_introspection_c__fetch_function__MicrorosFeedback__feedback(
  const void * untyped_member, size_t index, void * untyped_value)
{
  const rosidl_runtime_c__String * item =
    ((const rosidl_runtime_c__String *)
    micro_ros_custom_interfaces__msg__MicrorosFeedback__rosidl_typesupport_introspection_c__get_const_function__MicrorosFeedback__feedback(untyped_member, index));
  rosidl_runtime_c__String * value =
    (rosidl_runtime_c__String *)(untyped_value);
  *value = *item;
}

void micro_ros_custom_interfaces__msg__MicrorosFeedback__rosidl_typesupport_introspection_c__assign_function__MicrorosFeedback__feedback(
  void * untyped_member, size_t index, const void * untyped_value)
{
  rosidl_runtime_c__String * item =
    ((rosidl_runtime_c__String *)
    micro_ros_custom_interfaces__msg__MicrorosFeedback__rosidl_typesupport_introspection_c__get_function__MicrorosFeedback__feedback(untyped_member, index));
  const rosidl_runtime_c__String * value =
    (const rosidl_runtime_c__String *)(untyped_value);
  *item = *value;
}

bool micro_ros_custom_interfaces__msg__MicrorosFeedback__rosidl_typesupport_introspection_c__resize_function__MicrorosFeedback__feedback(
  void * untyped_member, size_t size)
{
  rosidl_runtime_c__String__Sequence * member =
    (rosidl_runtime_c__String__Sequence *)(untyped_member);
  rosidl_runtime_c__String__Sequence__fini(member);
  return rosidl_runtime_c__String__Sequence__init(member, size);
}

static rosidl_typesupport_introspection_c__MessageMember micro_ros_custom_interfaces__msg__MicrorosFeedback__rosidl_typesupport_introspection_c__MicrorosFeedback_message_member_array[1] = {
  {
    "feedback",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_STRING,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    true,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(micro_ros_custom_interfaces__msg__MicrorosFeedback, feedback),  // bytes offset in struct
    NULL,  // default value
    micro_ros_custom_interfaces__msg__MicrorosFeedback__rosidl_typesupport_introspection_c__size_function__MicrorosFeedback__feedback,  // size() function pointer
    micro_ros_custom_interfaces__msg__MicrorosFeedback__rosidl_typesupport_introspection_c__get_const_function__MicrorosFeedback__feedback,  // get_const(index) function pointer
    micro_ros_custom_interfaces__msg__MicrorosFeedback__rosidl_typesupport_introspection_c__get_function__MicrorosFeedback__feedback,  // get(index) function pointer
    micro_ros_custom_interfaces__msg__MicrorosFeedback__rosidl_typesupport_introspection_c__fetch_function__MicrorosFeedback__feedback,  // fetch(index, &value) function pointer
    micro_ros_custom_interfaces__msg__MicrorosFeedback__rosidl_typesupport_introspection_c__assign_function__MicrorosFeedback__feedback,  // assign(index, value) function pointer
    micro_ros_custom_interfaces__msg__MicrorosFeedback__rosidl_typesupport_introspection_c__resize_function__MicrorosFeedback__feedback  // resize(index) function pointer
  }
};

static const rosidl_typesupport_introspection_c__MessageMembers micro_ros_custom_interfaces__msg__MicrorosFeedback__rosidl_typesupport_introspection_c__MicrorosFeedback_message_members = {
  "micro_ros_custom_interfaces__msg",  // message namespace
  "MicrorosFeedback",  // message name
  1,  // number of fields
  sizeof(micro_ros_custom_interfaces__msg__MicrorosFeedback),
  micro_ros_custom_interfaces__msg__MicrorosFeedback__rosidl_typesupport_introspection_c__MicrorosFeedback_message_member_array,  // message members
  micro_ros_custom_interfaces__msg__MicrorosFeedback__rosidl_typesupport_introspection_c__MicrorosFeedback_init_function,  // function to initialize message memory (memory has to be allocated)
  micro_ros_custom_interfaces__msg__MicrorosFeedback__rosidl_typesupport_introspection_c__MicrorosFeedback_fini_function  // function to terminate message instance (will not free memory)
};

// this is not const since it must be initialized on first access
// since C does not allow non-integral compile-time constants
static rosidl_message_type_support_t micro_ros_custom_interfaces__msg__MicrorosFeedback__rosidl_typesupport_introspection_c__MicrorosFeedback_message_type_support_handle = {
  0,
  &micro_ros_custom_interfaces__msg__MicrorosFeedback__rosidl_typesupport_introspection_c__MicrorosFeedback_message_members,
  get_message_typesupport_handle_function,
};

ROSIDL_TYPESUPPORT_INTROSPECTION_C_EXPORT_micro_ros_custom_interfaces
const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, micro_ros_custom_interfaces, msg, MicrorosFeedback)() {
  if (!micro_ros_custom_interfaces__msg__MicrorosFeedback__rosidl_typesupport_introspection_c__MicrorosFeedback_message_type_support_handle.typesupport_identifier) {
    micro_ros_custom_interfaces__msg__MicrorosFeedback__rosidl_typesupport_introspection_c__MicrorosFeedback_message_type_support_handle.typesupport_identifier =
      rosidl_typesupport_introspection_c__identifier;
  }
  return &micro_ros_custom_interfaces__msg__MicrorosFeedback__rosidl_typesupport_introspection_c__MicrorosFeedback_message_type_support_handle;
}
#ifdef __cplusplus
}
#endif
