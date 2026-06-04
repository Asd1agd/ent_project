// generated from rosidl_generator_cpp/resource/idl__builder.hpp.em
// with input from micro_ros_custom_interfaces:msg/MicrorosFeedback.idl
// generated code does not contain a copyright notice

#ifndef MICRO_ROS_CUSTOM_INTERFACES__MSG__DETAIL__MICROROS_FEEDBACK__BUILDER_HPP_
#define MICRO_ROS_CUSTOM_INTERFACES__MSG__DETAIL__MICROROS_FEEDBACK__BUILDER_HPP_

#include <algorithm>
#include <utility>

#include "micro_ros_custom_interfaces/msg/detail/microros_feedback__struct.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


namespace micro_ros_custom_interfaces
{

namespace msg
{

namespace builder
{

class Init_MicrorosFeedback_feedback
{
public:
  Init_MicrorosFeedback_feedback()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  ::micro_ros_custom_interfaces::msg::MicrorosFeedback feedback(::micro_ros_custom_interfaces::msg::MicrorosFeedback::_feedback_type arg)
  {
    msg_.feedback = std::move(arg);
    return std::move(msg_);
  }

private:
  ::micro_ros_custom_interfaces::msg::MicrorosFeedback msg_;
};

}  // namespace builder

}  // namespace msg

template<typename MessageType>
auto build();

template<>
inline
auto build<::micro_ros_custom_interfaces::msg::MicrorosFeedback>()
{
  return micro_ros_custom_interfaces::msg::builder::Init_MicrorosFeedback_feedback();
}

}  // namespace micro_ros_custom_interfaces

#endif  // MICRO_ROS_CUSTOM_INTERFACES__MSG__DETAIL__MICROROS_FEEDBACK__BUILDER_HPP_
