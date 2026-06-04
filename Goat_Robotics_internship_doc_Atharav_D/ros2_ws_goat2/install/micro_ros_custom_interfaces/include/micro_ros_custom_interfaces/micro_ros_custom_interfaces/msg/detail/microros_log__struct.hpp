// generated from rosidl_generator_cpp/resource/idl__struct.hpp.em
// with input from micro_ros_custom_interfaces:msg/MicrorosLog.idl
// generated code does not contain a copyright notice

#ifndef MICRO_ROS_CUSTOM_INTERFACES__MSG__DETAIL__MICROROS_LOG__STRUCT_HPP_
#define MICRO_ROS_CUSTOM_INTERFACES__MSG__DETAIL__MICROROS_LOG__STRUCT_HPP_

#include <algorithm>
#include <array>
#include <memory>
#include <string>
#include <vector>

#include "rosidl_runtime_cpp/bounded_vector.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


#ifndef _WIN32
# define DEPRECATED__micro_ros_custom_interfaces__msg__MicrorosLog __attribute__((deprecated))
#else
# define DEPRECATED__micro_ros_custom_interfaces__msg__MicrorosLog __declspec(deprecated)
#endif

namespace micro_ros_custom_interfaces
{

namespace msg
{

// message struct
template<class ContainerAllocator>
struct MicrorosLog_
{
  using Type = MicrorosLog_<ContainerAllocator>;

  explicit MicrorosLog_(rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->log_msg = "";
    }
  }

  explicit MicrorosLog_(const ContainerAllocator & _alloc, rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : log_msg(_alloc)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->log_msg = "";
    }
  }

  // field types and members
  using _log_msg_type =
    std::basic_string<char, std::char_traits<char>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<char>>;
  _log_msg_type log_msg;

  // setters for named parameter idiom
  Type & set__log_msg(
    const std::basic_string<char, std::char_traits<char>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<char>> & _arg)
  {
    this->log_msg = _arg;
    return *this;
  }

  // constant declarations

  // pointer types
  using RawPtr =
    micro_ros_custom_interfaces::msg::MicrorosLog_<ContainerAllocator> *;
  using ConstRawPtr =
    const micro_ros_custom_interfaces::msg::MicrorosLog_<ContainerAllocator> *;
  using SharedPtr =
    std::shared_ptr<micro_ros_custom_interfaces::msg::MicrorosLog_<ContainerAllocator>>;
  using ConstSharedPtr =
    std::shared_ptr<micro_ros_custom_interfaces::msg::MicrorosLog_<ContainerAllocator> const>;

  template<typename Deleter = std::default_delete<
      micro_ros_custom_interfaces::msg::MicrorosLog_<ContainerAllocator>>>
  using UniquePtrWithDeleter =
    std::unique_ptr<micro_ros_custom_interfaces::msg::MicrorosLog_<ContainerAllocator>, Deleter>;

  using UniquePtr = UniquePtrWithDeleter<>;

  template<typename Deleter = std::default_delete<
      micro_ros_custom_interfaces::msg::MicrorosLog_<ContainerAllocator>>>
  using ConstUniquePtrWithDeleter =
    std::unique_ptr<micro_ros_custom_interfaces::msg::MicrorosLog_<ContainerAllocator> const, Deleter>;
  using ConstUniquePtr = ConstUniquePtrWithDeleter<>;

  using WeakPtr =
    std::weak_ptr<micro_ros_custom_interfaces::msg::MicrorosLog_<ContainerAllocator>>;
  using ConstWeakPtr =
    std::weak_ptr<micro_ros_custom_interfaces::msg::MicrorosLog_<ContainerAllocator> const>;

  // pointer types similar to ROS 1, use SharedPtr / ConstSharedPtr instead
  // NOTE: Can't use 'using' here because GNU C++ can't parse attributes properly
  typedef DEPRECATED__micro_ros_custom_interfaces__msg__MicrorosLog
    std::shared_ptr<micro_ros_custom_interfaces::msg::MicrorosLog_<ContainerAllocator>>
    Ptr;
  typedef DEPRECATED__micro_ros_custom_interfaces__msg__MicrorosLog
    std::shared_ptr<micro_ros_custom_interfaces::msg::MicrorosLog_<ContainerAllocator> const>
    ConstPtr;

  // comparison operators
  bool operator==(const MicrorosLog_ & other) const
  {
    if (this->log_msg != other.log_msg) {
      return false;
    }
    return true;
  }
  bool operator!=(const MicrorosLog_ & other) const
  {
    return !this->operator==(other);
  }
};  // struct MicrorosLog_

// alias to use template instance with default allocator
using MicrorosLog =
  micro_ros_custom_interfaces::msg::MicrorosLog_<std::allocator<void>>;

// constant definitions

}  // namespace msg

}  // namespace micro_ros_custom_interfaces

#endif  // MICRO_ROS_CUSTOM_INTERFACES__MSG__DETAIL__MICROROS_LOG__STRUCT_HPP_
