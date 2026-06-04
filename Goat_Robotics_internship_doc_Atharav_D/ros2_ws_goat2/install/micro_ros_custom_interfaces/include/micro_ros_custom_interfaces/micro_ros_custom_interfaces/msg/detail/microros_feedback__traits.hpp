// generated from rosidl_generator_cpp/resource/idl__traits.hpp.em
// with input from micro_ros_custom_interfaces:msg/MicrorosFeedback.idl
// generated code does not contain a copyright notice

#ifndef MICRO_ROS_CUSTOM_INTERFACES__MSG__DETAIL__MICROROS_FEEDBACK__TRAITS_HPP_
#define MICRO_ROS_CUSTOM_INTERFACES__MSG__DETAIL__MICROROS_FEEDBACK__TRAITS_HPP_

#include <stdint.h>

#include <sstream>
#include <string>
#include <type_traits>

#include "micro_ros_custom_interfaces/msg/detail/microros_feedback__struct.hpp"
#include "rosidl_runtime_cpp/traits.hpp"

namespace micro_ros_custom_interfaces
{

namespace msg
{

inline void to_flow_style_yaml(
  const MicrorosFeedback & msg,
  std::ostream & out)
{
  out << "{";
  // member: feedback
  {
    if (msg.feedback.size() == 0) {
      out << "feedback: []";
    } else {
      out << "feedback: [";
      size_t pending_items = msg.feedback.size();
      for (auto item : msg.feedback) {
        rosidl_generator_traits::value_to_yaml(item, out);
        if (--pending_items > 0) {
          out << ", ";
        }
      }
      out << "]";
    }
  }
  out << "}";
}  // NOLINT(readability/fn_size)

inline void to_block_style_yaml(
  const MicrorosFeedback & msg,
  std::ostream & out, size_t indentation = 0)
{
  // member: feedback
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    if (msg.feedback.size() == 0) {
      out << "feedback: []\n";
    } else {
      out << "feedback:\n";
      for (auto item : msg.feedback) {
        if (indentation > 0) {
          out << std::string(indentation, ' ');
        }
        out << "- ";
        rosidl_generator_traits::value_to_yaml(item, out);
        out << "\n";
      }
    }
  }
}  // NOLINT(readability/fn_size)

inline std::string to_yaml(const MicrorosFeedback & msg, bool use_flow_style = false)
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
  const micro_ros_custom_interfaces::msg::MicrorosFeedback & msg,
  std::ostream & out, size_t indentation = 0)
{
  micro_ros_custom_interfaces::msg::to_block_style_yaml(msg, out, indentation);
}

[[deprecated("use micro_ros_custom_interfaces::msg::to_yaml() instead")]]
inline std::string to_yaml(const micro_ros_custom_interfaces::msg::MicrorosFeedback & msg)
{
  return micro_ros_custom_interfaces::msg::to_yaml(msg);
}

template<>
inline const char * data_type<micro_ros_custom_interfaces::msg::MicrorosFeedback>()
{
  return "micro_ros_custom_interfaces::msg::MicrorosFeedback";
}

template<>
inline const char * name<micro_ros_custom_interfaces::msg::MicrorosFeedback>()
{
  return "micro_ros_custom_interfaces/msg/MicrorosFeedback";
}

template<>
struct has_fixed_size<micro_ros_custom_interfaces::msg::MicrorosFeedback>
  : std::integral_constant<bool, false> {};

template<>
struct has_bounded_size<micro_ros_custom_interfaces::msg::MicrorosFeedback>
  : std::integral_constant<bool, false> {};

template<>
struct is_message<micro_ros_custom_interfaces::msg::MicrorosFeedback>
  : std::true_type {};

}  // namespace rosidl_generator_traits

#endif  // MICRO_ROS_CUSTOM_INTERFACES__MSG__DETAIL__MICROROS_FEEDBACK__TRAITS_HPP_
