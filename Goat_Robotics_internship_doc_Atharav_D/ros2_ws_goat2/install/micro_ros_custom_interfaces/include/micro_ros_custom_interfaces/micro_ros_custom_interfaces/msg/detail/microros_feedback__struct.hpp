// generated from rosidl_generator_cpp/resource/idl__struct.hpp.em
// with input from micro_ros_custom_interfaces:msg/MicrorosFeedback.idl
// generated code does not contain a copyright notice

#ifndef MICRO_ROS_CUSTOM_INTERFACES__MSG__DETAIL__MICROROS_FEEDBACK__STRUCT_HPP_
#define MICRO_ROS_CUSTOM_INTERFACES__MSG__DETAIL__MICROROS_FEEDBACK__STRUCT_HPP_

#include <algorithm>
#include <array>
#include <memory>
#include <string>
#include <vector>

#include "rosidl_runtime_cpp/bounded_vector.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


#ifndef _WIN32
# define DEPRECATED__micro_ros_custom_interfaces__msg__MicrorosFeedback __attribute__((deprecated))
#else
# define DEPRECATED__micro_ros_custom_interfaces__msg__MicrorosFeedback __declspec(deprecated)
#endif

namespace micro_ros_custom_interfaces
{

namespace msg
{

// message struct
template<class ContainerAllocator>
struct MicrorosFeedback_
{
  using Type = MicrorosFeedback_<ContainerAllocator>;

  explicit MicrorosFeedback_(rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  {
    (void)_init;
  }

  explicit MicrorosFeedback_(const ContainerAllocator & _alloc, rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  {
    (void)_init;
    (void)_alloc;
  }

  // field types and members
  using _feedback_type =
    std::vector<std::basic_string<char, std::char_traits<char>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<char>>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<std::basic_string<char, std::char_traits<char>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<char>>>>;
  _feedback_type feedback;

  // setters for named parameter idiom
  Type & set__feedback(
    const std::vector<std::basic_string<char, std::char_traits<char>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<char>>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<std::basic_string<char, std::char_traits<char>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<char>>>> & _arg)
  {
    this->feedback = _arg;
    return *this;
  }

  // constant declarations

  // pointer types
  using RawPtr =
    micro_ros_custom_interfaces::msg::MicrorosFeedback_<ContainerAllocator> *;
  using ConstRawPtr =
    const micro_ros_custom_interfaces::msg::MicrorosFeedback_<ContainerAllocator> *;
  using SharedPtr =
    std::shared_ptr<micro_ros_custom_interfaces::msg::MicrorosFeedback_<ContainerAllocator>>;
  using ConstSharedPtr =
    std::shared_ptr<micro_ros_custom_interfaces::msg::MicrorosFeedback_<ContainerAllocator> const>;

  template<typename Deleter = std::default_delete<
      micro_ros_custom_interfaces::msg::MicrorosFeedback_<ContainerAllocator>>>
  using UniquePtrWithDeleter =
    std::unique_ptr<micro_ros_custom_interfaces::msg::MicrorosFeedback_<ContainerAllocator>, Deleter>;

  using UniquePtr = UniquePtrWithDeleter<>;

  template<typename Deleter = std::default_delete<
      micro_ros_custom_interfaces::msg::MicrorosFeedback_<ContainerAllocator>>>
  using ConstUniquePtrWithDeleter =
    std::unique_ptr<micro_ros_custom_interfaces::msg::MicrorosFeedback_<ContainerAllocator> const, Deleter>;
  using ConstUniquePtr = ConstUniquePtrWithDeleter<>;

  using WeakPtr =
    std::weak_ptr<micro_ros_custom_interfaces::msg::MicrorosFeedback_<ContainerAllocator>>;
  using ConstWeakPtr =
    std::weak_ptr<micro_ros_custom_interfaces::msg::MicrorosFeedback_<ContainerAllocator> const>;

  // pointer types similar to ROS 1, use SharedPtr / ConstSharedPtr instead
  // NOTE: Can't use 'using' here because GNU C++ can't parse attributes properly
  typedef DEPRECATED__micro_ros_custom_interfaces__msg__MicrorosFeedback
    std::shared_ptr<micro_ros_custom_interfaces::msg::MicrorosFeedback_<ContainerAllocator>>
    Ptr;
  typedef DEPRECATED__micro_ros_custom_interfaces__msg__MicrorosFeedback
    std::shared_ptr<micro_ros_custom_interfaces::msg::MicrorosFeedback_<ContainerAllocator> const>
    ConstPtr;

  // comparison operators
  bool operator==(const MicrorosFeedback_ & other) const
  {
    if (this->feedback != other.feedback) {
      return false;
    }
    return true;
  }
  bool operator!=(const MicrorosFeedback_ & other) const
  {
    return !this->operator==(other);
  }
};  // struct MicrorosFeedback_

// alias to use template instance with default allocator
using MicrorosFeedback =
  micro_ros_custom_interfaces::msg::MicrorosFeedback_<std::allocator<void>>;

// constant definitions

}  // namespace msg

}  // namespace micro_ros_custom_interfaces

#endif  // MICRO_ROS_CUSTOM_INTERFACES__MSG__DETAIL__MICROROS_FEEDBACK__STRUCT_HPP_
