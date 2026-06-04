// generated from rosidl_generator_cpp/resource/idl__builder.hpp.em
// with input from micro_ros_custom_interfaces:msg/MicrorosLog.idl
// generated code does not contain a copyright notice

#ifndef MICRO_ROS_CUSTOM_INTERFACES__MSG__DETAIL__MICROROS_LOG__BUILDER_HPP_
#define MICRO_ROS_CUSTOM_INTERFACES__MSG__DETAIL__MICROROS_LOG__BUILDER_HPP_

#include <algorithm>
#include <utility>

#include "micro_ros_custom_interfaces/msg/detail/microros_log__struct.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


namespace micro_ros_custom_interfaces
{

namespace msg
{

namespace builder
{

class Init_MicrorosLog_log_msg
{
public:
  Init_MicrorosLog_log_msg()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  ::micro_ros_custom_interfaces::msg::MicrorosLog log_msg(::micro_ros_custom_interfaces::msg::MicrorosLog::_log_msg_type arg)
  {
    msg_.log_msg = std::move(arg);
    return std::move(msg_);
  }

private:
  ::micro_ros_custom_interfaces::msg::MicrorosLog msg_;
};

}  // namespace builder

}  // namespace msg

template<typename MessageType>
auto build();

template<>
inline
auto build<::micro_ros_custom_interfaces::msg::MicrorosLog>()
{
  return micro_ros_custom_interfaces::msg::builder::Init_MicrorosLog_log_msg();
}

}  // namespace micro_ros_custom_interfaces

#endif  // MICRO_ROS_CUSTOM_INTERFACES__MSG__DETAIL__MICROROS_LOG__BUILDER_HPP_
