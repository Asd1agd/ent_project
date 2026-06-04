// generated from rosidl_generator_c/resource/idl__struct.h.em
// with input from swarm_interfaces:action/StringListSend.idl
// generated code does not contain a copyright notice

#ifndef SWARM_INTERFACES__ACTION__DETAIL__STRING_LIST_SEND__STRUCT_H_
#define SWARM_INTERFACES__ACTION__DETAIL__STRING_LIST_SEND__STRUCT_H_

#ifdef __cplusplus
extern "C"
{
#endif

#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>


// Constants defined in the message

// Include directives for member types
// Member 'input'
#include "rosidl_runtime_c/string.h"

/// Struct defined in action/StringListSend in the package swarm_interfaces.
typedef struct swarm_interfaces__action__StringListSend_Goal
{
  rosidl_runtime_c__String__Sequence input;
} swarm_interfaces__action__StringListSend_Goal;

// Struct for a sequence of swarm_interfaces__action__StringListSend_Goal.
typedef struct swarm_interfaces__action__StringListSend_Goal__Sequence
{
  swarm_interfaces__action__StringListSend_Goal * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} swarm_interfaces__action__StringListSend_Goal__Sequence;


// Constants defined in the message

// Include directives for member types
// Member 'result'
// already included above
// #include "rosidl_runtime_c/string.h"

/// Struct defined in action/StringListSend in the package swarm_interfaces.
typedef struct swarm_interfaces__action__StringListSend_Result
{
  rosidl_runtime_c__String result;
} swarm_interfaces__action__StringListSend_Result;

// Struct for a sequence of swarm_interfaces__action__StringListSend_Result.
typedef struct swarm_interfaces__action__StringListSend_Result__Sequence
{
  swarm_interfaces__action__StringListSend_Result * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} swarm_interfaces__action__StringListSend_Result__Sequence;


// Constants defined in the message

// Include directives for member types
// Member 'feedback'
// already included above
// #include "rosidl_runtime_c/string.h"

/// Struct defined in action/StringListSend in the package swarm_interfaces.
typedef struct swarm_interfaces__action__StringListSend_Feedback
{
  rosidl_runtime_c__String feedback;
} swarm_interfaces__action__StringListSend_Feedback;

// Struct for a sequence of swarm_interfaces__action__StringListSend_Feedback.
typedef struct swarm_interfaces__action__StringListSend_Feedback__Sequence
{
  swarm_interfaces__action__StringListSend_Feedback * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} swarm_interfaces__action__StringListSend_Feedback__Sequence;


// Constants defined in the message

// Include directives for member types
// Member 'goal_id'
#include "unique_identifier_msgs/msg/detail/uuid__struct.h"
// Member 'goal'
#include "swarm_interfaces/action/detail/string_list_send__struct.h"

/// Struct defined in action/StringListSend in the package swarm_interfaces.
typedef struct swarm_interfaces__action__StringListSend_SendGoal_Request
{
  unique_identifier_msgs__msg__UUID goal_id;
  swarm_interfaces__action__StringListSend_Goal goal;
} swarm_interfaces__action__StringListSend_SendGoal_Request;

// Struct for a sequence of swarm_interfaces__action__StringListSend_SendGoal_Request.
typedef struct swarm_interfaces__action__StringListSend_SendGoal_Request__Sequence
{
  swarm_interfaces__action__StringListSend_SendGoal_Request * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} swarm_interfaces__action__StringListSend_SendGoal_Request__Sequence;


// Constants defined in the message

// Include directives for member types
// Member 'stamp'
#include "builtin_interfaces/msg/detail/time__struct.h"

/// Struct defined in action/StringListSend in the package swarm_interfaces.
typedef struct swarm_interfaces__action__StringListSend_SendGoal_Response
{
  bool accepted;
  builtin_interfaces__msg__Time stamp;
} swarm_interfaces__action__StringListSend_SendGoal_Response;

// Struct for a sequence of swarm_interfaces__action__StringListSend_SendGoal_Response.
typedef struct swarm_interfaces__action__StringListSend_SendGoal_Response__Sequence
{
  swarm_interfaces__action__StringListSend_SendGoal_Response * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} swarm_interfaces__action__StringListSend_SendGoal_Response__Sequence;


// Constants defined in the message

// Include directives for member types
// Member 'goal_id'
// already included above
// #include "unique_identifier_msgs/msg/detail/uuid__struct.h"

/// Struct defined in action/StringListSend in the package swarm_interfaces.
typedef struct swarm_interfaces__action__StringListSend_GetResult_Request
{
  unique_identifier_msgs__msg__UUID goal_id;
} swarm_interfaces__action__StringListSend_GetResult_Request;

// Struct for a sequence of swarm_interfaces__action__StringListSend_GetResult_Request.
typedef struct swarm_interfaces__action__StringListSend_GetResult_Request__Sequence
{
  swarm_interfaces__action__StringListSend_GetResult_Request * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} swarm_interfaces__action__StringListSend_GetResult_Request__Sequence;


// Constants defined in the message

// Include directives for member types
// Member 'result'
// already included above
// #include "swarm_interfaces/action/detail/string_list_send__struct.h"

/// Struct defined in action/StringListSend in the package swarm_interfaces.
typedef struct swarm_interfaces__action__StringListSend_GetResult_Response
{
  int8_t status;
  swarm_interfaces__action__StringListSend_Result result;
} swarm_interfaces__action__StringListSend_GetResult_Response;

// Struct for a sequence of swarm_interfaces__action__StringListSend_GetResult_Response.
typedef struct swarm_interfaces__action__StringListSend_GetResult_Response__Sequence
{
  swarm_interfaces__action__StringListSend_GetResult_Response * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} swarm_interfaces__action__StringListSend_GetResult_Response__Sequence;


// Constants defined in the message

// Include directives for member types
// Member 'goal_id'
// already included above
// #include "unique_identifier_msgs/msg/detail/uuid__struct.h"
// Member 'feedback'
// already included above
// #include "swarm_interfaces/action/detail/string_list_send__struct.h"

/// Struct defined in action/StringListSend in the package swarm_interfaces.
typedef struct swarm_interfaces__action__StringListSend_FeedbackMessage
{
  unique_identifier_msgs__msg__UUID goal_id;
  swarm_interfaces__action__StringListSend_Feedback feedback;
} swarm_interfaces__action__StringListSend_FeedbackMessage;

// Struct for a sequence of swarm_interfaces__action__StringListSend_FeedbackMessage.
typedef struct swarm_interfaces__action__StringListSend_FeedbackMessage__Sequence
{
  swarm_interfaces__action__StringListSend_FeedbackMessage * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} swarm_interfaces__action__StringListSend_FeedbackMessage__Sequence;

#ifdef __cplusplus
}
#endif

#endif  // SWARM_INTERFACES__ACTION__DETAIL__STRING_LIST_SEND__STRUCT_H_
