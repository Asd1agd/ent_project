// generated from rosidl_generator_cpp/resource/idl__traits.hpp.em
// with input from micro_ros_custom_interfaces:srv/MicrorosCancelGoal.idl
// generated code does not contain a copyright notice

#ifndef MICRO_ROS_CUSTOM_INTERFACES__SRV__DETAIL__MICROROS_CANCEL_GOAL__TRAITS_HPP_
#define MICRO_ROS_CUSTOM_INTERFACES__SRV__DETAIL__MICROROS_CANCEL_GOAL__TRAITS_HPP_

#include <stdint.h>

#include <sstream>
#include <string>
#include <type_traits>

#include "micro_ros_custom_interfaces/srv/detail/microros_cancel_goal__struct.hpp"
#include "rosidl_runtime_cpp/traits.hpp"

namespace micro_ros_custom_interfaces
{

namespace srv
{

inline void to_flow_style_yaml(
  const MicrorosCancelGoal_Request & msg,
  std::ostream & out)
{
  out << "{";
  // member: cancel_flag
  {
    out << "cancel_flag: ";
    rosidl_generator_traits::value_to_yaml(msg.cancel_flag, out);
  }
  out << "}";
}  // NOLINT(readability/fn_size)

inline void to_block_style_yaml(
  const MicrorosCancelGoal_Request & msg,
  std::ostream & out, size_t indentation = 0)
{
  // member: cancel_flag
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "cancel_flag: ";
    rosidl_generator_traits::value_to_yaml(msg.cancel_flag, out);
    out << "\n";
  }
}  // NOLINT(readability/fn_size)

inline std::string to_yaml(const MicrorosCancelGoal_Request & msg, bool use_flow_style = false)
{
  std::ostringstream out;
  if (use_flow_style) {
    to_flow_style_yaml(msg, out);
  } else {
    to_block_style_yaml(msg, out);
  }
  return out.str();
}

}  // namespace srv

}  // namespace micro_ros_custom_interfaces

namespace rosidl_generator_traits
{

[[deprecated("use micro_ros_custom_interfaces::srv::to_block_style_yaml() instead")]]
inline void to_yaml(
  const micro_ros_custom_interfaces::srv::MicrorosCancelGoal_Request & msg,
  std::ostream & out, size_t indentation = 0)
{
  micro_ros_custom_interfaces::srv::to_block_style_yaml(msg, out, indentation);
}

[[deprecated("use micro_ros_custom_interfaces::srv::to_yaml() instead")]]
inline std::string to_yaml(const micro_ros_custom_interfaces::srv::MicrorosCancelGoal_Request & msg)
{
  return micro_ros_custom_interfaces::srv::to_yaml(msg);
}

template<>
inline const char * data_type<micro_ros_custom_interfaces::srv::MicrorosCancelGoal_Request>()
{
  return "micro_ros_custom_interfaces::srv::MicrorosCancelGoal_Request";
}

template<>
inline const char * name<micro_ros_custom_interfaces::srv::MicrorosCancelGoal_Request>()
{
  return "micro_ros_custom_interfaces/srv/MicrorosCancelGoal_Request";
}

template<>
struct has_fixed_size<micro_ros_custom_interfaces::srv::MicrorosCancelGoal_Request>
  : std::integral_constant<bool, true> {};

template<>
struct has_bounded_size<micro_ros_custom_interfaces::srv::MicrorosCancelGoal_Request>
  : std::integral_constant<bool, true> {};

template<>
struct is_message<micro_ros_custom_interfaces::srv::MicrorosCancelGoal_Request>
  : std::true_type {};

}  // namespace rosidl_generator_traits

namespace micro_ros_custom_interfaces
{

namespace srv
{

inline void to_flow_style_yaml(
  const MicrorosCancelGoal_Response & msg,
  std::ostream & out)
{
  out << "{";
  // member: result
  {
    out << "result: ";
    rosidl_generator_traits::value_to_yaml(msg.result, out);
  }
  out << "}";
}  // NOLINT(readability/fn_size)

inline void to_block_style_yaml(
  const MicrorosCancelGoal_Response & msg,
  std::ostream & out, size_t indentation = 0)
{
  // member: result
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "result: ";
    rosidl_generator_traits::value_to_yaml(msg.result, out);
    out << "\n";
  }
}  // NOLINT(readability/fn_size)

inline std::string to_yaml(const MicrorosCancelGoal_Response & msg, bool use_flow_style = false)
{
  std::ostringstream out;
  if (use_flow_style) {
    to_flow_style_yaml(msg, out);
  } else {
    to_block_style_yaml(msg, out);
  }
  return out.str();
}

}  // namespace srv

}  // namespace micro_ros_custom_interfaces

namespace rosidl_generator_traits
{

[[deprecated("use micro_ros_custom_interfaces::srv::to_block_style_yaml() instead")]]
inline void to_yaml(
  const micro_ros_custom_interfaces::srv::MicrorosCancelGoal_Response & msg,
  std::ostream & out, size_t indentation = 0)
{
  micro_ros_custom_interfaces::srv::to_block_style_yaml(msg, out, indentation);
}

[[deprecated("use micro_ros_custom_interfaces::srv::to_yaml() instead")]]
inline std::string to_yaml(const micro_ros_custom_interfaces::srv::MicrorosCancelGoal_Response & msg)
{
  return micro_ros_custom_interfaces::srv::to_yaml(msg);
}

template<>
inline const char * data_type<micro_ros_custom_interfaces::srv::MicrorosCancelGoal_Response>()
{
  return "micro_ros_custom_interfaces::srv::MicrorosCancelGoal_Response";
}

template<>
inline const char * name<micro_ros_custom_interfaces::srv::MicrorosCancelGoal_Response>()
{
  return "micro_ros_custom_interfaces/srv/MicrorosCancelGoal_Response";
}

template<>
struct has_fixed_size<micro_ros_custom_interfaces::srv::MicrorosCancelGoal_Response>
  : std::integral_constant<bool, false> {};

template<>
struct has_bounded_size<micro_ros_custom_interfaces::srv::MicrorosCancelGoal_Response>
  : std::integral_constant<bool, false> {};

template<>
struct is_message<micro_ros_custom_interfaces::srv::MicrorosCancelGoal_Response>
  : std::true_type {};

}  // namespace rosidl_generator_traits

namespace rosidl_generator_traits
{

template<>
inline const char * data_type<micro_ros_custom_interfaces::srv::MicrorosCancelGoal>()
{
  return "micro_ros_custom_interfaces::srv::MicrorosCancelGoal";
}

template<>
inline const char * name<micro_ros_custom_interfaces::srv::MicrorosCancelGoal>()
{
  return "micro_ros_custom_interfaces/srv/MicrorosCancelGoal";
}

template<>
struct has_fixed_size<micro_ros_custom_interfaces::srv::MicrorosCancelGoal>
  : std::integral_constant<
    bool,
    has_fixed_size<micro_ros_custom_interfaces::srv::MicrorosCancelGoal_Request>::value &&
    has_fixed_size<micro_ros_custom_interfaces::srv::MicrorosCancelGoal_Response>::value
  >
{
};

template<>
struct has_bounded_size<micro_ros_custom_interfaces::srv::MicrorosCancelGoal>
  : std::integral_constant<
    bool,
    has_bounded_size<micro_ros_custom_interfaces::srv::MicrorosCancelGoal_Request>::value &&
    has_bounded_size<micro_ros_custom_interfaces::srv::MicrorosCancelGoal_Response>::value
  >
{
};

template<>
struct is_service<micro_ros_custom_interfaces::srv::MicrorosCancelGoal>
  : std::true_type
{
};

template<>
struct is_service_request<micro_ros_custom_interfaces::srv::MicrorosCancelGoal_Request>
  : std::true_type
{
};

template<>
struct is_service_response<micro_ros_custom_interfaces::srv::MicrorosCancelGoal_Response>
  : std::true_type
{
};

}  // namespace rosidl_generator_traits

#endif  // MICRO_ROS_CUSTOM_INTERFACES__SRV__DETAIL__MICROROS_CANCEL_GOAL__TRAITS_HPP_
