// generated from rosidl_generator_cpp/resource/idl__struct.hpp.em
// with input from micro_ros_custom_interfaces:srv/MicrorosSendGoal.idl
// generated code does not contain a copyright notice

#ifndef MICRO_ROS_CUSTOM_INTERFACES__SRV__DETAIL__MICROROS_SEND_GOAL__STRUCT_HPP_
#define MICRO_ROS_CUSTOM_INTERFACES__SRV__DETAIL__MICROROS_SEND_GOAL__STRUCT_HPP_

#include <algorithm>
#include <array>
#include <memory>
#include <string>
#include <vector>

#include "rosidl_runtime_cpp/bounded_vector.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


#ifndef _WIN32
# define DEPRECATED__micro_ros_custom_interfaces__srv__MicrorosSendGoal_Request __attribute__((deprecated))
#else
# define DEPRECATED__micro_ros_custom_interfaces__srv__MicrorosSendGoal_Request __declspec(deprecated)
#endif

namespace micro_ros_custom_interfaces
{

namespace srv
{

// message struct
template<class ContainerAllocator>
struct MicrorosSendGoal_Request_
{
  using Type = MicrorosSendGoal_Request_<ContainerAllocator>;

  explicit MicrorosSendGoal_Request_(rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->input = "";
    }
  }

  explicit MicrorosSendGoal_Request_(const ContainerAllocator & _alloc, rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : input(_alloc)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->input = "";
    }
  }

  // field types and members
  using _input_type =
    std::basic_string<char, std::char_traits<char>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<char>>;
  _input_type input;

  // setters for named parameter idiom
  Type & set__input(
    const std::basic_string<char, std::char_traits<char>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<char>> & _arg)
  {
    this->input = _arg;
    return *this;
  }

  // constant declarations

  // pointer types
  using RawPtr =
    micro_ros_custom_interfaces::srv::MicrorosSendGoal_Request_<ContainerAllocator> *;
  using ConstRawPtr =
    const micro_ros_custom_interfaces::srv::MicrorosSendGoal_Request_<ContainerAllocator> *;
  using SharedPtr =
    std::shared_ptr<micro_ros_custom_interfaces::srv::MicrorosSendGoal_Request_<ContainerAllocator>>;
  using ConstSharedPtr =
    std::shared_ptr<micro_ros_custom_interfaces::srv::MicrorosSendGoal_Request_<ContainerAllocator> const>;

  template<typename Deleter = std::default_delete<
      micro_ros_custom_interfaces::srv::MicrorosSendGoal_Request_<ContainerAllocator>>>
  using UniquePtrWithDeleter =
    std::unique_ptr<micro_ros_custom_interfaces::srv::MicrorosSendGoal_Request_<ContainerAllocator>, Deleter>;

  using UniquePtr = UniquePtrWithDeleter<>;

  template<typename Deleter = std::default_delete<
      micro_ros_custom_interfaces::srv::MicrorosSendGoal_Request_<ContainerAllocator>>>
  using ConstUniquePtrWithDeleter =
    std::unique_ptr<micro_ros_custom_interfaces::srv::MicrorosSendGoal_Request_<ContainerAllocator> const, Deleter>;
  using ConstUniquePtr = ConstUniquePtrWithDeleter<>;

  using WeakPtr =
    std::weak_ptr<micro_ros_custom_interfaces::srv::MicrorosSendGoal_Request_<ContainerAllocator>>;
  using ConstWeakPtr =
    std::weak_ptr<micro_ros_custom_interfaces::srv::MicrorosSendGoal_Request_<ContainerAllocator> const>;

  // pointer types similar to ROS 1, use SharedPtr / ConstSharedPtr instead
  // NOTE: Can't use 'using' here because GNU C++ can't parse attributes properly
  typedef DEPRECATED__micro_ros_custom_interfaces__srv__MicrorosSendGoal_Request
    std::shared_ptr<micro_ros_custom_interfaces::srv::MicrorosSendGoal_Request_<ContainerAllocator>>
    Ptr;
  typedef DEPRECATED__micro_ros_custom_interfaces__srv__MicrorosSendGoal_Request
    std::shared_ptr<micro_ros_custom_interfaces::srv::MicrorosSendGoal_Request_<ContainerAllocator> const>
    ConstPtr;

  // comparison operators
  bool operator==(const MicrorosSendGoal_Request_ & other) const
  {
    if (this->input != other.input) {
      return false;
    }
    return true;
  }
  bool operator!=(const MicrorosSendGoal_Request_ & other) const
  {
    return !this->operator==(other);
  }
};  // struct MicrorosSendGoal_Request_

// alias to use template instance with default allocator
using MicrorosSendGoal_Request =
  micro_ros_custom_interfaces::srv::MicrorosSendGoal_Request_<std::allocator<void>>;

// constant definitions

}  // namespace srv

}  // namespace micro_ros_custom_interfaces


#ifndef _WIN32
# define DEPRECATED__micro_ros_custom_interfaces__srv__MicrorosSendGoal_Response __attribute__((deprecated))
#else
# define DEPRECATED__micro_ros_custom_interfaces__srv__MicrorosSendGoal_Response __declspec(deprecated)
#endif

namespace micro_ros_custom_interfaces
{

namespace srv
{

// message struct
template<class ContainerAllocator>
struct MicrorosSendGoal_Response_
{
  using Type = MicrorosSendGoal_Response_<ContainerAllocator>;

  explicit MicrorosSendGoal_Response_(rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->result = "";
    }
  }

  explicit MicrorosSendGoal_Response_(const ContainerAllocator & _alloc, rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : result(_alloc)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->result = "";
    }
  }

  // field types and members
  using _result_type =
    std::basic_string<char, std::char_traits<char>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<char>>;
  _result_type result;

  // setters for named parameter idiom
  Type & set__result(
    const std::basic_string<char, std::char_traits<char>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<char>> & _arg)
  {
    this->result = _arg;
    return *this;
  }

  // constant declarations

  // pointer types
  using RawPtr =
    micro_ros_custom_interfaces::srv::MicrorosSendGoal_Response_<ContainerAllocator> *;
  using ConstRawPtr =
    const micro_ros_custom_interfaces::srv::MicrorosSendGoal_Response_<ContainerAllocator> *;
  using SharedPtr =
    std::shared_ptr<micro_ros_custom_interfaces::srv::MicrorosSendGoal_Response_<ContainerAllocator>>;
  using ConstSharedPtr =
    std::shared_ptr<micro_ros_custom_interfaces::srv::MicrorosSendGoal_Response_<ContainerAllocator> const>;

  template<typename Deleter = std::default_delete<
      micro_ros_custom_interfaces::srv::MicrorosSendGoal_Response_<ContainerAllocator>>>
  using UniquePtrWithDeleter =
    std::unique_ptr<micro_ros_custom_interfaces::srv::MicrorosSendGoal_Response_<ContainerAllocator>, Deleter>;

  using UniquePtr = UniquePtrWithDeleter<>;

  template<typename Deleter = std::default_delete<
      micro_ros_custom_interfaces::srv::MicrorosSendGoal_Response_<ContainerAllocator>>>
  using ConstUniquePtrWithDeleter =
    std::unique_ptr<micro_ros_custom_interfaces::srv::MicrorosSendGoal_Response_<ContainerAllocator> const, Deleter>;
  using ConstUniquePtr = ConstUniquePtrWithDeleter<>;

  using WeakPtr =
    std::weak_ptr<micro_ros_custom_interfaces::srv::MicrorosSendGoal_Response_<ContainerAllocator>>;
  using ConstWeakPtr =
    std::weak_ptr<micro_ros_custom_interfaces::srv::MicrorosSendGoal_Response_<ContainerAllocator> const>;

  // pointer types similar to ROS 1, use SharedPtr / ConstSharedPtr instead
  // NOTE: Can't use 'using' here because GNU C++ can't parse attributes properly
  typedef DEPRECATED__micro_ros_custom_interfaces__srv__MicrorosSendGoal_Response
    std::shared_ptr<micro_ros_custom_interfaces::srv::MicrorosSendGoal_Response_<ContainerAllocator>>
    Ptr;
  typedef DEPRECATED__micro_ros_custom_interfaces__srv__MicrorosSendGoal_Response
    std::shared_ptr<micro_ros_custom_interfaces::srv::MicrorosSendGoal_Response_<ContainerAllocator> const>
    ConstPtr;

  // comparison operators
  bool operator==(const MicrorosSendGoal_Response_ & other) const
  {
    if (this->result != other.result) {
      return false;
    }
    return true;
  }
  bool operator!=(const MicrorosSendGoal_Response_ & other) const
  {
    return !this->operator==(other);
  }
};  // struct MicrorosSendGoal_Response_

// alias to use template instance with default allocator
using MicrorosSendGoal_Response =
  micro_ros_custom_interfaces::srv::MicrorosSendGoal_Response_<std::allocator<void>>;

// constant definitions

}  // namespace srv

}  // namespace micro_ros_custom_interfaces

namespace micro_ros_custom_interfaces
{

namespace srv
{

struct MicrorosSendGoal
{
  using Request = micro_ros_custom_interfaces::srv::MicrorosSendGoal_Request;
  using Response = micro_ros_custom_interfaces::srv::MicrorosSendGoal_Response;
};

}  // namespace srv

}  // namespace micro_ros_custom_interfaces

#endif  // MICRO_ROS_CUSTOM_INTERFACES__SRV__DETAIL__MICROROS_SEND_GOAL__STRUCT_HPP_
