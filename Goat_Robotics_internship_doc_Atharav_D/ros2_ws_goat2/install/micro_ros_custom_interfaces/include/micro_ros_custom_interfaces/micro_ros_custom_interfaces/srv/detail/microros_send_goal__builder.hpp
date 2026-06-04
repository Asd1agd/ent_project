// generated from rosidl_generator_cpp/resource/idl__builder.hpp.em
// with input from micro_ros_custom_interfaces:srv/MicrorosSendGoal.idl
// generated code does not contain a copyright notice

#ifndef MICRO_ROS_CUSTOM_INTERFACES__SRV__DETAIL__MICROROS_SEND_GOAL__BUILDER_HPP_
#define MICRO_ROS_CUSTOM_INTERFACES__SRV__DETAIL__MICROROS_SEND_GOAL__BUILDER_HPP_

#include <algorithm>
#include <utility>

#include "micro_ros_custom_interfaces/srv/detail/microros_send_goal__struct.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


namespace micro_ros_custom_interfaces
{

namespace srv
{

namespace builder
{

class Init_MicrorosSendGoal_Request_input
{
public:
  Init_MicrorosSendGoal_Request_input()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  ::micro_ros_custom_interfaces::srv::MicrorosSendGoal_Request input(::micro_ros_custom_interfaces::srv::MicrorosSendGoal_Request::_input_type arg)
  {
    msg_.input = std::move(arg);
    return std::move(msg_);
  }

private:
  ::micro_ros_custom_interfaces::srv::MicrorosSendGoal_Request msg_;
};

}  // namespace builder

}  // namespace srv

template<typename MessageType>
auto build();

template<>
inline
auto build<::micro_ros_custom_interfaces::srv::MicrorosSendGoal_Request>()
{
  return micro_ros_custom_interfaces::srv::builder::Init_MicrorosSendGoal_Request_input();
}

}  // namespace micro_ros_custom_interfaces


namespace micro_ros_custom_interfaces
{

namespace srv
{

namespace builder
{

class Init_MicrorosSendGoal_Response_result
{
public:
  Init_MicrorosSendGoal_Response_result()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  ::micro_ros_custom_interfaces::srv::MicrorosSendGoal_Response result(::micro_ros_custom_interfaces::srv::MicrorosSendGoal_Response::_result_type arg)
  {
    msg_.result = std::move(arg);
    return std::move(msg_);
  }

private:
  ::micro_ros_custom_interfaces::srv::MicrorosSendGoal_Response msg_;
};

}  // namespace builder

}  // namespace srv

template<typename MessageType>
auto build();

template<>
inline
auto build<::micro_ros_custom_interfaces::srv::MicrorosSendGoal_Response>()
{
  return micro_ros_custom_interfaces::srv::builder::Init_MicrorosSendGoal_Response_result();
}

}  // namespace micro_ros_custom_interfaces

#endif  // MICRO_ROS_CUSTOM_INTERFACES__SRV__DETAIL__MICROROS_SEND_GOAL__BUILDER_HPP_
