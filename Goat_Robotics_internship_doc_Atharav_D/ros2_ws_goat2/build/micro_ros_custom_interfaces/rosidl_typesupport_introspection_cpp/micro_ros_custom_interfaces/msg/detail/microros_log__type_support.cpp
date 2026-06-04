// generated from rosidl_typesupport_introspection_cpp/resource/idl__type_support.cpp.em
// with input from micro_ros_custom_interfaces:msg/MicrorosLog.idl
// generated code does not contain a copyright notice

#include "array"
#include "cstddef"
#include "string"
#include "vector"
#include "rosidl_runtime_c/message_type_support_struct.h"
#include "rosidl_typesupport_cpp/message_type_support.hpp"
#include "rosidl_typesupport_interface/macros.h"
#include "micro_ros_custom_interfaces/msg/detail/microros_log__struct.hpp"
#include "rosidl_typesupport_introspection_cpp/field_types.hpp"
#include "rosidl_typesupport_introspection_cpp/identifier.hpp"
#include "rosidl_typesupport_introspection_cpp/message_introspection.hpp"
#include "rosidl_typesupport_introspection_cpp/message_type_support_decl.hpp"
#include "rosidl_typesupport_introspection_cpp/visibility_control.h"

namespace micro_ros_custom_interfaces
{

namespace msg
{

namespace rosidl_typesupport_introspection_cpp
{

void MicrorosLog_init_function(
  void * message_memory, rosidl_runtime_cpp::MessageInitialization _init)
{
  new (message_memory) micro_ros_custom_interfaces::msg::MicrorosLog(_init);
}

void MicrorosLog_fini_function(void * message_memory)
{
  auto typed_message = static_cast<micro_ros_custom_interfaces::msg::MicrorosLog *>(message_memory);
  typed_message->~MicrorosLog();
}

static const ::rosidl_typesupport_introspection_cpp::MessageMember MicrorosLog_message_member_array[1] = {
  {
    "log_msg",  // name
    ::rosidl_typesupport_introspection_cpp::ROS_TYPE_STRING,  // type
    0,  // upper bound of string
    nullptr,  // members of sub message
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(micro_ros_custom_interfaces::msg::MicrorosLog, log_msg),  // bytes offset in struct
    nullptr,  // default value
    nullptr,  // size() function pointer
    nullptr,  // get_const(index) function pointer
    nullptr,  // get(index) function pointer
    nullptr,  // fetch(index, &value) function pointer
    nullptr,  // assign(index, value) function pointer
    nullptr  // resize(index) function pointer
  }
};

static const ::rosidl_typesupport_introspection_cpp::MessageMembers MicrorosLog_message_members = {
  "micro_ros_custom_interfaces::msg",  // message namespace
  "MicrorosLog",  // message name
  1,  // number of fields
  sizeof(micro_ros_custom_interfaces::msg::MicrorosLog),
  MicrorosLog_message_member_array,  // message members
  MicrorosLog_init_function,  // function to initialize message memory (memory has to be allocated)
  MicrorosLog_fini_function  // function to terminate message instance (will not free memory)
};

static const rosidl_message_type_support_t MicrorosLog_message_type_support_handle = {
  ::rosidl_typesupport_introspection_cpp::typesupport_identifier,
  &MicrorosLog_message_members,
  get_message_typesupport_handle_function,
};

}  // namespace rosidl_typesupport_introspection_cpp

}  // namespace msg

}  // namespace micro_ros_custom_interfaces


namespace rosidl_typesupport_introspection_cpp
{

template<>
ROSIDL_TYPESUPPORT_INTROSPECTION_CPP_PUBLIC
const rosidl_message_type_support_t *
get_message_type_support_handle<micro_ros_custom_interfaces::msg::MicrorosLog>()
{
  return &::micro_ros_custom_interfaces::msg::rosidl_typesupport_introspection_cpp::MicrorosLog_message_type_support_handle;
}

}  // namespace rosidl_typesupport_introspection_cpp

#ifdef __cplusplus
extern "C"
{
#endif

ROSIDL_TYPESUPPORT_INTROSPECTION_CPP_PUBLIC
const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_cpp, micro_ros_custom_interfaces, msg, MicrorosLog)() {
  return &::micro_ros_custom_interfaces::msg::rosidl_typesupport_introspection_cpp::MicrorosLog_message_type_support_handle;
}

#ifdef __cplusplus
}
#endif
