// generated from rosidl_generator_cpp/resource/idl__traits.hpp.em
// with input from micro_ros_custom_interfaces:msg/MicrorosLog.idl
// generated code does not contain a copyright notice

#ifndef MICRO_ROS_CUSTOM_INTERFACES__MSG__DETAIL__MICROROS_LOG__TRAITS_HPP_
#define MICRO_ROS_CUSTOM_INTERFACES__MSG__DETAIL__MICROROS_LOG__TRAITS_HPP_

#include <stdint.h>

#include <sstream>
#include <string>
#include <type_traits>

#include "micro_ros_custom_interfaces/msg/detail/microros_log__struct.hpp"
#include "rosidl_runtime_cpp/traits.hpp"

namespace micro_ros_custom_interfaces
{

namespace msg
{

inline void to_flow_style_yaml(
  const MicrorosLog & msg,
  std::ostream & out)
{
  out << "{";
  // member: log_msg
  {
    out << "log_msg: ";
    rosidl_generator_traits::value_to_yaml(msg.log_msg, out);
  }
  out << "}";
}  // NOLINT(readability/fn_size)

inline void to_block_style_yaml(
  const MicrorosLog & msg,
  std::ostream & out, size_t indentation = 0)
{
  // member: log_msg
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "log_msg: ";
    rosidl_generator_traits::value_to_yaml(msg.log_msg, out);
    out << "\n";
  }
}  // NOLINT(readability/fn_size)

inline std::string to_yaml(const MicrorosLog & msg, bool use_flow_style = false)
{
  std::ostringstream out;
  if (use_flow_style) {
    to_flow_style_yaml(msg, out);
  } else {
    to_block_style_yaml(msg, out);
  }
  return out.str();
}

}  // namespace msg

}  // namespace micro_ros_custom_interfaces

namespace rosidl_generator_traits
{

[[deprecated("use micro_ros_custom_interfaces::msg::to_block_style_yaml() instead")]]
inline void to_yaml(
  const micro_ros_custom_interfaces::msg::MicrorosLog & msg,
  std::ostream & out, size_t indentation = 0)
{
  micro_ros_custom_interfaces::msg::to_block_style_yaml(msg, out, indentation);
}

[[deprecated("use micro_ros_custom_interfaces::msg::to_yaml() instead")]]
inline std::string to_yaml(const micro_ros_custom_interfaces::msg::MicrorosLog & msg)
{
  return micro_ros_custom_interfaces::msg::to_yaml(msg);
}

template<>
inline const char * data_type<micro_ros_custom_interfaces::msg::MicrorosLog>()
{
  return "micro_ros_custom_interfaces::msg::MicrorosLog";
}

template<>
inline const char * name<micro_ros_custom_interfaces::msg::MicrorosLog>()
{
  return "micro_ros_custom_interfaces/msg/MicrorosLog";
}

template<>
struct has_fixed_size<micro_ros_custom_interfaces::msg::MicrorosLog>
  : std::integral_constant<bool, false> {};

template<>
struct has_bounded_size<micro_ros_custom_interfaces::msg::MicrorosLog>
  : std::integral_constant<bool, false> {};

template<>
struct is_message<micro_ros_custom_interfaces::msg::MicrorosLog>
  : std::true_type {};

}  // namespace rosidl_generator_traits

#endif  // MICRO_ROS_CUSTOM_INTERFACES__MSG__DETAIL__MICROROS_LOG__TRAITS_HPP_
