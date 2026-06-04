// generated from rosidl_generator_cpp/resource/idl__builder.hpp.em
// with input from swarm_interfaces:action/StringListSend.idl
// generated code does not contain a copyright notice

#ifndef SWARM_INTERFACES__ACTION__DETAIL__STRING_LIST_SEND__BUILDER_HPP_
#define SWARM_INTERFACES__ACTION__DETAIL__STRING_LIST_SEND__BUILDER_HPP_

#include <algorithm>
#include <utility>

#include "swarm_interfaces/action/detail/string_list_send__struct.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


namespace swarm_interfaces
{

namespace action
{

namespace builder
{

class Init_StringListSend_Goal_input
{
public:
  Init_StringListSend_Goal_input()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  ::swarm_interfaces::action::StringListSend_Goal input(::swarm_interfaces::action::StringListSend_Goal::_input_type arg)
  {
    msg_.input = std::move(arg);
    return std::move(msg_);
  }

private:
  ::swarm_interfaces::action::StringListSend_Goal msg_;
};

}  // namespace builder

}  // namespace action

template<typename MessageType>
auto build();

template<>
inline
auto build<::swarm_interfaces::action::StringListSend_Goal>()
{
  return swarm_interfaces::action::builder::Init_StringListSend_Goal_input();
}

}  // namespace swarm_interfaces


namespace swarm_interfaces
{

namespace action
{

namespace builder
{

class Init_StringListSend_Result_result
{
public:
  Init_StringListSend_Result_result()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  ::swarm_interfaces::action::StringListSend_Result result(::swarm_interfaces::action::StringListSend_Result::_result_type arg)
  {
    msg_.result = std::move(arg);
    return std::move(msg_);
  }

private:
  ::swarm_interfaces::action::StringListSend_Result msg_;
};

}  // namespace builder

}  // namespace action

template<typename MessageType>
auto build();

template<>
inline
auto build<::swarm_interfaces::action::StringListSend_Result>()
{
  return swarm_interfaces::action::builder::Init_StringListSend_Result_result();
}

}  // namespace swarm_interfaces


namespace swarm_interfaces
{

namespace action
{

namespace builder
{

class Init_StringListSend_Feedback_feedback
{
public:
  Init_StringListSend_Feedback_feedback()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  ::swarm_interfaces::action::StringListSend_Feedback feedback(::swarm_interfaces::action::StringListSend_Feedback::_feedback_type arg)
  {
    msg_.feedback = std::move(arg);
    return std::move(msg_);
  }

private:
  ::swarm_interfaces::action::StringListSend_Feedback msg_;
};

}  // namespace builder

}  // namespace action

template<typename MessageType>
auto build();

template<>
inline
auto build<::swarm_interfaces::action::StringListSend_Feedback>()
{
  return swarm_interfaces::action::builder::Init_StringListSend_Feedback_feedback();
}

}  // namespace swarm_interfaces


namespace swarm_interfaces
{

namespace action
{

namespace builder
{

class Init_StringListSend_SendGoal_Request_goal
{
public:
  explicit Init_StringListSend_SendGoal_Request_goal(::swarm_interfaces::action::StringListSend_SendGoal_Request & msg)
  : msg_(msg)
  {}
  ::swarm_interfaces::action::StringListSend_SendGoal_Request goal(::swarm_interfaces::action::StringListSend_SendGoal_Request::_goal_type arg)
  {
    msg_.goal = std::move(arg);
    return std::move(msg_);
  }

private:
  ::swarm_interfaces::action::StringListSend_SendGoal_Request msg_;
};

class Init_StringListSend_SendGoal_Request_goal_id
{
public:
  Init_StringListSend_SendGoal_Request_goal_id()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_StringListSend_SendGoal_Request_goal goal_id(::swarm_interfaces::action::StringListSend_SendGoal_Request::_goal_id_type arg)
  {
    msg_.goal_id = std::move(arg);
    return Init_StringListSend_SendGoal_Request_goal(msg_);
  }

private:
  ::swarm_interfaces::action::StringListSend_SendGoal_Request msg_;
};

}  // namespace builder

}  // namespace action

template<typename MessageType>
auto build();

template<>
inline
auto build<::swarm_interfaces::action::StringListSend_SendGoal_Request>()
{
  return swarm_interfaces::action::builder::Init_StringListSend_SendGoal_Request_goal_id();
}

}  // namespace swarm_interfaces


namespace swarm_interfaces
{

namespace action
{

namespace builder
{

class Init_StringListSend_SendGoal_Response_stamp
{
public:
  explicit Init_StringListSend_SendGoal_Response_stamp(::swarm_interfaces::action::StringListSend_SendGoal_Response & msg)
  : msg_(msg)
  {}
  ::swarm_interfaces::action::StringListSend_SendGoal_Response stamp(::swarm_interfaces::action::StringListSend_SendGoal_Response::_stamp_type arg)
  {
    msg_.stamp = std::move(arg);
    return std::move(msg_);
  }

private:
  ::swarm_interfaces::action::StringListSend_SendGoal_Response msg_;
};

class Init_StringListSend_SendGoal_Response_accepted
{
public:
  Init_StringListSend_SendGoal_Response_accepted()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_StringListSend_SendGoal_Response_stamp accepted(::swarm_interfaces::action::StringListSend_SendGoal_Response::_accepted_type arg)
  {
    msg_.accepted = std::move(arg);
    return Init_StringListSend_SendGoal_Response_stamp(msg_);
  }

private:
  ::swarm_interfaces::action::StringListSend_SendGoal_Response msg_;
};

}  // namespace builder

}  // namespace action

template<typename MessageType>
auto build();

template<>
inline
auto build<::swarm_interfaces::action::StringListSend_SendGoal_Response>()
{
  return swarm_interfaces::action::builder::Init_StringListSend_SendGoal_Response_accepted();
}

}  // namespace swarm_interfaces


namespace swarm_interfaces
{

namespace action
{

namespace builder
{

class Init_StringListSend_GetResult_Request_goal_id
{
public:
  Init_StringListSend_GetResult_Request_goal_id()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  ::swarm_interfaces::action::StringListSend_GetResult_Request goal_id(::swarm_interfaces::action::StringListSend_GetResult_Request::_goal_id_type arg)
  {
    msg_.goal_id = std::move(arg);
    return std::move(msg_);
  }

private:
  ::swarm_interfaces::action::StringListSend_GetResult_Request msg_;
};

}  // namespace builder

}  // namespace action

template<typename MessageType>
auto build();

template<>
inline
auto build<::swarm_interfaces::action::StringListSend_GetResult_Request>()
{
  return swarm_interfaces::action::builder::Init_StringListSend_GetResult_Request_goal_id();
}

}  // namespace swarm_interfaces


namespace swarm_interfaces
{

namespace action
{

namespace builder
{

class Init_StringListSend_GetResult_Response_result
{
public:
  explicit Init_StringListSend_GetResult_Response_result(::swarm_interfaces::action::StringListSend_GetResult_Response & msg)
  : msg_(msg)
  {}
  ::swarm_interfaces::action::StringListSend_GetResult_Response result(::swarm_interfaces::action::StringListSend_GetResult_Response::_result_type arg)
  {
    msg_.result = std::move(arg);
    return std::move(msg_);
  }

private:
  ::swarm_interfaces::action::StringListSend_GetResult_Response msg_;
};

class Init_StringListSend_GetResult_Response_status
{
public:
  Init_StringListSend_GetResult_Response_status()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_StringListSend_GetResult_Response_result status(::swarm_interfaces::action::StringListSend_GetResult_Response::_status_type arg)
  {
    msg_.status = std::move(arg);
    return Init_StringListSend_GetResult_Response_result(msg_);
  }

private:
  ::swarm_interfaces::action::StringListSend_GetResult_Response msg_;
};

}  // namespace builder

}  // namespace action

template<typename MessageType>
auto build();

template<>
inline
auto build<::swarm_interfaces::action::StringListSend_GetResult_Response>()
{
  return swarm_interfaces::action::builder::Init_StringListSend_GetResult_Response_status();
}

}  // namespace swarm_interfaces


namespace swarm_interfaces
{

namespace action
{

namespace builder
{

class Init_StringListSend_FeedbackMessage_feedback
{
public:
  explicit Init_StringListSend_FeedbackMessage_feedback(::swarm_interfaces::action::StringListSend_FeedbackMessage & msg)
  : msg_(msg)
  {}
  ::swarm_interfaces::action::StringListSend_FeedbackMessage feedback(::swarm_interfaces::action::StringListSend_FeedbackMessage::_feedback_type arg)
  {
    msg_.feedback = std::move(arg);
    return std::move(msg_);
  }

private:
  ::swarm_interfaces::action::StringListSend_FeedbackMessage msg_;
};

class Init_StringListSend_FeedbackMessage_goal_id
{
public:
  Init_StringListSend_FeedbackMessage_goal_id()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_StringListSend_FeedbackMessage_feedback goal_id(::swarm_interfaces::action::StringListSend_FeedbackMessage::_goal_id_type arg)
  {
    msg_.goal_id = std::move(arg);
    return Init_StringListSend_FeedbackMessage_feedback(msg_);
  }

private:
  ::swarm_interfaces::action::StringListSend_FeedbackMessage msg_;
};

}  // namespace builder

}  // namespace action

template<typename MessageType>
auto build();

template<>
inline
auto build<::swarm_interfaces::action::StringListSend_FeedbackMessage>()
{
  return swarm_interfaces::action::builder::Init_StringListSend_FeedbackMessage_goal_id();
}

}  // namespace swarm_interfaces

#endif  // SWARM_INTERFACES__ACTION__DETAIL__STRING_LIST_SEND__BUILDER_HPP_
