// generated from rosidl_typesupport_cpp/resource/idl__type_support.cpp.em
// with input from swarm_interfaces:action/StringListSend.idl
// generated code does not contain a copyright notice

#include "cstddef"
#include "rosidl_runtime_c/message_type_support_struct.h"
#include "swarm_interfaces/action/detail/string_list_send__struct.hpp"
#include "rosidl_typesupport_cpp/identifier.hpp"
#include "rosidl_typesupport_cpp/message_type_support.hpp"
#include "rosidl_typesupport_c/type_support_map.h"
#include "rosidl_typesupport_cpp/message_type_support_dispatch.hpp"
#include "rosidl_typesupport_cpp/visibility_control.h"
#include "rosidl_typesupport_interface/macros.h"

namespace swarm_interfaces
{

namespace action
{

namespace rosidl_typesupport_cpp
{

typedef struct _StringListSend_Goal_type_support_ids_t
{
  const char * typesupport_identifier[2];
} _StringListSend_Goal_type_support_ids_t;

static const _StringListSend_Goal_type_support_ids_t _StringListSend_Goal_message_typesupport_ids = {
  {
    "rosidl_typesupport_fastrtps_cpp",  // ::rosidl_typesupport_fastrtps_cpp::typesupport_identifier,
    "rosidl_typesupport_introspection_cpp",  // ::rosidl_typesupport_introspection_cpp::typesupport_identifier,
  }
};

typedef struct _StringListSend_Goal_type_support_symbol_names_t
{
  const char * symbol_name[2];
} _StringListSend_Goal_type_support_symbol_names_t;

#define STRINGIFY_(s) #s
#define STRINGIFY(s) STRINGIFY_(s)

static const _StringListSend_Goal_type_support_symbol_names_t _StringListSend_Goal_message_typesupport_symbol_names = {
  {
    STRINGIFY(ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_fastrtps_cpp, swarm_interfaces, action, StringListSend_Goal)),
    STRINGIFY(ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_cpp, swarm_interfaces, action, StringListSend_Goal)),
  }
};

typedef struct _StringListSend_Goal_type_support_data_t
{
  void * data[2];
} _StringListSend_Goal_type_support_data_t;

static _StringListSend_Goal_type_support_data_t _StringListSend_Goal_message_typesupport_data = {
  {
    0,  // will store the shared library later
    0,  // will store the shared library later
  }
};

static const type_support_map_t _StringListSend_Goal_message_typesupport_map = {
  2,
  "swarm_interfaces",
  &_StringListSend_Goal_message_typesupport_ids.typesupport_identifier[0],
  &_StringListSend_Goal_message_typesupport_symbol_names.symbol_name[0],
  &_StringListSend_Goal_message_typesupport_data.data[0],
};

static const rosidl_message_type_support_t StringListSend_Goal_message_type_support_handle = {
  ::rosidl_typesupport_cpp::typesupport_identifier,
  reinterpret_cast<const type_support_map_t *>(&_StringListSend_Goal_message_typesupport_map),
  ::rosidl_typesupport_cpp::get_message_typesupport_handle_function,
};

}  // namespace rosidl_typesupport_cpp

}  // namespace action

}  // namespace swarm_interfaces

namespace rosidl_typesupport_cpp
{

template<>
ROSIDL_TYPESUPPORT_CPP_PUBLIC
const rosidl_message_type_support_t *
get_message_type_support_handle<swarm_interfaces::action::StringListSend_Goal>()
{
  return &::swarm_interfaces::action::rosidl_typesupport_cpp::StringListSend_Goal_message_type_support_handle;
}

#ifdef __cplusplus
extern "C"
{
#endif

ROSIDL_TYPESUPPORT_CPP_PUBLIC
const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_cpp, swarm_interfaces, action, StringListSend_Goal)() {
  return get_message_type_support_handle<swarm_interfaces::action::StringListSend_Goal>();
}

#ifdef __cplusplus
}
#endif
}  // namespace rosidl_typesupport_cpp

// already included above
// #include "cstddef"
// already included above
// #include "rosidl_runtime_c/message_type_support_struct.h"
// already included above
// #include "swarm_interfaces/action/detail/string_list_send__struct.hpp"
// already included above
// #include "rosidl_typesupport_cpp/identifier.hpp"
// already included above
// #include "rosidl_typesupport_cpp/message_type_support.hpp"
// already included above
// #include "rosidl_typesupport_c/type_support_map.h"
// already included above
// #include "rosidl_typesupport_cpp/message_type_support_dispatch.hpp"
// already included above
// #include "rosidl_typesupport_cpp/visibility_control.h"
// already included above
// #include "rosidl_typesupport_interface/macros.h"

namespace swarm_interfaces
{

namespace action
{

namespace rosidl_typesupport_cpp
{

typedef struct _StringListSend_Result_type_support_ids_t
{
  const char * typesupport_identifier[2];
} _StringListSend_Result_type_support_ids_t;

static const _StringListSend_Result_type_support_ids_t _StringListSend_Result_message_typesupport_ids = {
  {
    "rosidl_typesupport_fastrtps_cpp",  // ::rosidl_typesupport_fastrtps_cpp::typesupport_identifier,
    "rosidl_typesupport_introspection_cpp",  // ::rosidl_typesupport_introspection_cpp::typesupport_identifier,
  }
};

typedef struct _StringListSend_Result_type_support_symbol_names_t
{
  const char * symbol_name[2];
} _StringListSend_Result_type_support_symbol_names_t;

#define STRINGIFY_(s) #s
#define STRINGIFY(s) STRINGIFY_(s)

static const _StringListSend_Result_type_support_symbol_names_t _StringListSend_Result_message_typesupport_symbol_names = {
  {
    STRINGIFY(ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_fastrtps_cpp, swarm_interfaces, action, StringListSend_Result)),
    STRINGIFY(ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_cpp, swarm_interfaces, action, StringListSend_Result)),
  }
};

typedef struct _StringListSend_Result_type_support_data_t
{
  void * data[2];
} _StringListSend_Result_type_support_data_t;

static _StringListSend_Result_type_support_data_t _StringListSend_Result_message_typesupport_data = {
  {
    0,  // will store the shared library later
    0,  // will store the shared library later
  }
};

static const type_support_map_t _StringListSend_Result_message_typesupport_map = {
  2,
  "swarm_interfaces",
  &_StringListSend_Result_message_typesupport_ids.typesupport_identifier[0],
  &_StringListSend_Result_message_typesupport_symbol_names.symbol_name[0],
  &_StringListSend_Result_message_typesupport_data.data[0],
};

static const rosidl_message_type_support_t StringListSend_Result_message_type_support_handle = {
  ::rosidl_typesupport_cpp::typesupport_identifier,
  reinterpret_cast<const type_support_map_t *>(&_StringListSend_Result_message_typesupport_map),
  ::rosidl_typesupport_cpp::get_message_typesupport_handle_function,
};

}  // namespace rosidl_typesupport_cpp

}  // namespace action

}  // namespace swarm_interfaces

namespace rosidl_typesupport_cpp
{

template<>
ROSIDL_TYPESUPPORT_CPP_PUBLIC
const rosidl_message_type_support_t *
get_message_type_support_handle<swarm_interfaces::action::StringListSend_Result>()
{
  return &::swarm_interfaces::action::rosidl_typesupport_cpp::StringListSend_Result_message_type_support_handle;
}

#ifdef __cplusplus
extern "C"
{
#endif

ROSIDL_TYPESUPPORT_CPP_PUBLIC
const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_cpp, swarm_interfaces, action, StringListSend_Result)() {
  return get_message_type_support_handle<swarm_interfaces::action::StringListSend_Result>();
}

#ifdef __cplusplus
}
#endif
}  // namespace rosidl_typesupport_cpp

// already included above
// #include "cstddef"
// already included above
// #include "rosidl_runtime_c/message_type_support_struct.h"
// already included above
// #include "swarm_interfaces/action/detail/string_list_send__struct.hpp"
// already included above
// #include "rosidl_typesupport_cpp/identifier.hpp"
// already included above
// #include "rosidl_typesupport_cpp/message_type_support.hpp"
// already included above
// #include "rosidl_typesupport_c/type_support_map.h"
// already included above
// #include "rosidl_typesupport_cpp/message_type_support_dispatch.hpp"
// already included above
// #include "rosidl_typesupport_cpp/visibility_control.h"
// already included above
// #include "rosidl_typesupport_interface/macros.h"

namespace swarm_interfaces
{

namespace action
{

namespace rosidl_typesupport_cpp
{

typedef struct _StringListSend_Feedback_type_support_ids_t
{
  const char * typesupport_identifier[2];
} _StringListSend_Feedback_type_support_ids_t;

static const _StringListSend_Feedback_type_support_ids_t _StringListSend_Feedback_message_typesupport_ids = {
  {
    "rosidl_typesupport_fastrtps_cpp",  // ::rosidl_typesupport_fastrtps_cpp::typesupport_identifier,
    "rosidl_typesupport_introspection_cpp",  // ::rosidl_typesupport_introspection_cpp::typesupport_identifier,
  }
};

typedef struct _StringListSend_Feedback_type_support_symbol_names_t
{
  const char * symbol_name[2];
} _StringListSend_Feedback_type_support_symbol_names_t;

#define STRINGIFY_(s) #s
#define STRINGIFY(s) STRINGIFY_(s)

static const _StringListSend_Feedback_type_support_symbol_names_t _StringListSend_Feedback_message_typesupport_symbol_names = {
  {
    STRINGIFY(ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_fastrtps_cpp, swarm_interfaces, action, StringListSend_Feedback)),
    STRINGIFY(ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_cpp, swarm_interfaces, action, StringListSend_Feedback)),
  }
};

typedef struct _StringListSend_Feedback_type_support_data_t
{
  void * data[2];
} _StringListSend_Feedback_type_support_data_t;

static _StringListSend_Feedback_type_support_data_t _StringListSend_Feedback_message_typesupport_data = {
  {
    0,  // will store the shared library later
    0,  // will store the shared library later
  }
};

static const type_support_map_t _StringListSend_Feedback_message_typesupport_map = {
  2,
  "swarm_interfaces",
  &_StringListSend_Feedback_message_typesupport_ids.typesupport_identifier[0],
  &_StringListSend_Feedback_message_typesupport_symbol_names.symbol_name[0],
  &_StringListSend_Feedback_message_typesupport_data.data[0],
};

static const rosidl_message_type_support_t StringListSend_Feedback_message_type_support_handle = {
  ::rosidl_typesupport_cpp::typesupport_identifier,
  reinterpret_cast<const type_support_map_t *>(&_StringListSend_Feedback_message_typesupport_map),
  ::rosidl_typesupport_cpp::get_message_typesupport_handle_function,
};

}  // namespace rosidl_typesupport_cpp

}  // namespace action

}  // namespace swarm_interfaces

namespace rosidl_typesupport_cpp
{

template<>
ROSIDL_TYPESUPPORT_CPP_PUBLIC
const rosidl_message_type_support_t *
get_message_type_support_handle<swarm_interfaces::action::StringListSend_Feedback>()
{
  return &::swarm_interfaces::action::rosidl_typesupport_cpp::StringListSend_Feedback_message_type_support_handle;
}

#ifdef __cplusplus
extern "C"
{
#endif

ROSIDL_TYPESUPPORT_CPP_PUBLIC
const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_cpp, swarm_interfaces, action, StringListSend_Feedback)() {
  return get_message_type_support_handle<swarm_interfaces::action::StringListSend_Feedback>();
}

#ifdef __cplusplus
}
#endif
}  // namespace rosidl_typesupport_cpp

// already included above
// #include "cstddef"
// already included above
// #include "rosidl_runtime_c/message_type_support_struct.h"
// already included above
// #include "swarm_interfaces/action/detail/string_list_send__struct.hpp"
// already included above
// #include "rosidl_typesupport_cpp/identifier.hpp"
// already included above
// #include "rosidl_typesupport_cpp/message_type_support.hpp"
// already included above
// #include "rosidl_typesupport_c/type_support_map.h"
// already included above
// #include "rosidl_typesupport_cpp/message_type_support_dispatch.hpp"
// already included above
// #include "rosidl_typesupport_cpp/visibility_control.h"
// already included above
// #include "rosidl_typesupport_interface/macros.h"

namespace swarm_interfaces
{

namespace action
{

namespace rosidl_typesupport_cpp
{

typedef struct _StringListSend_SendGoal_Request_type_support_ids_t
{
  const char * typesupport_identifier[2];
} _StringListSend_SendGoal_Request_type_support_ids_t;

static const _StringListSend_SendGoal_Request_type_support_ids_t _StringListSend_SendGoal_Request_message_typesupport_ids = {
  {
    "rosidl_typesupport_fastrtps_cpp",  // ::rosidl_typesupport_fastrtps_cpp::typesupport_identifier,
    "rosidl_typesupport_introspection_cpp",  // ::rosidl_typesupport_introspection_cpp::typesupport_identifier,
  }
};

typedef struct _StringListSend_SendGoal_Request_type_support_symbol_names_t
{
  const char * symbol_name[2];
} _StringListSend_SendGoal_Request_type_support_symbol_names_t;

#define STRINGIFY_(s) #s
#define STRINGIFY(s) STRINGIFY_(s)

static const _StringListSend_SendGoal_Request_type_support_symbol_names_t _StringListSend_SendGoal_Request_message_typesupport_symbol_names = {
  {
    STRINGIFY(ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_fastrtps_cpp, swarm_interfaces, action, StringListSend_SendGoal_Request)),
    STRINGIFY(ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_cpp, swarm_interfaces, action, StringListSend_SendGoal_Request)),
  }
};

typedef struct _StringListSend_SendGoal_Request_type_support_data_t
{
  void * data[2];
} _StringListSend_SendGoal_Request_type_support_data_t;

static _StringListSend_SendGoal_Request_type_support_data_t _StringListSend_SendGoal_Request_message_typesupport_data = {
  {
    0,  // will store the shared library later
    0,  // will store the shared library later
  }
};

static const type_support_map_t _StringListSend_SendGoal_Request_message_typesupport_map = {
  2,
  "swarm_interfaces",
  &_StringListSend_SendGoal_Request_message_typesupport_ids.typesupport_identifier[0],
  &_StringListSend_SendGoal_Request_message_typesupport_symbol_names.symbol_name[0],
  &_StringListSend_SendGoal_Request_message_typesupport_data.data[0],
};

static const rosidl_message_type_support_t StringListSend_SendGoal_Request_message_type_support_handle = {
  ::rosidl_typesupport_cpp::typesupport_identifier,
  reinterpret_cast<const type_support_map_t *>(&_StringListSend_SendGoal_Request_message_typesupport_map),
  ::rosidl_typesupport_cpp::get_message_typesupport_handle_function,
};

}  // namespace rosidl_typesupport_cpp

}  // namespace action

}  // namespace swarm_interfaces

namespace rosidl_typesupport_cpp
{

template<>
ROSIDL_TYPESUPPORT_CPP_PUBLIC
const rosidl_message_type_support_t *
get_message_type_support_handle<swarm_interfaces::action::StringListSend_SendGoal_Request>()
{
  return &::swarm_interfaces::action::rosidl_typesupport_cpp::StringListSend_SendGoal_Request_message_type_support_handle;
}

#ifdef __cplusplus
extern "C"
{
#endif

ROSIDL_TYPESUPPORT_CPP_PUBLIC
const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_cpp, swarm_interfaces, action, StringListSend_SendGoal_Request)() {
  return get_message_type_support_handle<swarm_interfaces::action::StringListSend_SendGoal_Request>();
}

#ifdef __cplusplus
}
#endif
}  // namespace rosidl_typesupport_cpp

// already included above
// #include "cstddef"
// already included above
// #include "rosidl_runtime_c/message_type_support_struct.h"
// already included above
// #include "swarm_interfaces/action/detail/string_list_send__struct.hpp"
// already included above
// #include "rosidl_typesupport_cpp/identifier.hpp"
// already included above
// #include "rosidl_typesupport_cpp/message_type_support.hpp"
// already included above
// #include "rosidl_typesupport_c/type_support_map.h"
// already included above
// #include "rosidl_typesupport_cpp/message_type_support_dispatch.hpp"
// already included above
// #include "rosidl_typesupport_cpp/visibility_control.h"
// already included above
// #include "rosidl_typesupport_interface/macros.h"

namespace swarm_interfaces
{

namespace action
{

namespace rosidl_typesupport_cpp
{

typedef struct _StringListSend_SendGoal_Response_type_support_ids_t
{
  const char * typesupport_identifier[2];
} _StringListSend_SendGoal_Response_type_support_ids_t;

static const _StringListSend_SendGoal_Response_type_support_ids_t _StringListSend_SendGoal_Response_message_typesupport_ids = {
  {
    "rosidl_typesupport_fastrtps_cpp",  // ::rosidl_typesupport_fastrtps_cpp::typesupport_identifier,
    "rosidl_typesupport_introspection_cpp",  // ::rosidl_typesupport_introspection_cpp::typesupport_identifier,
  }
};

typedef struct _StringListSend_SendGoal_Response_type_support_symbol_names_t
{
  const char * symbol_name[2];
} _StringListSend_SendGoal_Response_type_support_symbol_names_t;

#define STRINGIFY_(s) #s
#define STRINGIFY(s) STRINGIFY_(s)

static const _StringListSend_SendGoal_Response_type_support_symbol_names_t _StringListSend_SendGoal_Response_message_typesupport_symbol_names = {
  {
    STRINGIFY(ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_fastrtps_cpp, swarm_interfaces, action, StringListSend_SendGoal_Response)),
    STRINGIFY(ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_cpp, swarm_interfaces, action, StringListSend_SendGoal_Response)),
  }
};

typedef struct _StringListSend_SendGoal_Response_type_support_data_t
{
  void * data[2];
} _StringListSend_SendGoal_Response_type_support_data_t;

static _StringListSend_SendGoal_Response_type_support_data_t _StringListSend_SendGoal_Response_message_typesupport_data = {
  {
    0,  // will store the shared library later
    0,  // will store the shared library later
  }
};

static const type_support_map_t _StringListSend_SendGoal_Response_message_typesupport_map = {
  2,
  "swarm_interfaces",
  &_StringListSend_SendGoal_Response_message_typesupport_ids.typesupport_identifier[0],
  &_StringListSend_SendGoal_Response_message_typesupport_symbol_names.symbol_name[0],
  &_StringListSend_SendGoal_Response_message_typesupport_data.data[0],
};

static const rosidl_message_type_support_t StringListSend_SendGoal_Response_message_type_support_handle = {
  ::rosidl_typesupport_cpp::typesupport_identifier,
  reinterpret_cast<const type_support_map_t *>(&_StringListSend_SendGoal_Response_message_typesupport_map),
  ::rosidl_typesupport_cpp::get_message_typesupport_handle_function,
};

}  // namespace rosidl_typesupport_cpp

}  // namespace action

}  // namespace swarm_interfaces

namespace rosidl_typesupport_cpp
{

template<>
ROSIDL_TYPESUPPORT_CPP_PUBLIC
const rosidl_message_type_support_t *
get_message_type_support_handle<swarm_interfaces::action::StringListSend_SendGoal_Response>()
{
  return &::swarm_interfaces::action::rosidl_typesupport_cpp::StringListSend_SendGoal_Response_message_type_support_handle;
}

#ifdef __cplusplus
extern "C"
{
#endif

ROSIDL_TYPESUPPORT_CPP_PUBLIC
const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_cpp, swarm_interfaces, action, StringListSend_SendGoal_Response)() {
  return get_message_type_support_handle<swarm_interfaces::action::StringListSend_SendGoal_Response>();
}

#ifdef __cplusplus
}
#endif
}  // namespace rosidl_typesupport_cpp

// already included above
// #include "cstddef"
#include "rosidl_runtime_c/service_type_support_struct.h"
// already included above
// #include "swarm_interfaces/action/detail/string_list_send__struct.hpp"
// already included above
// #include "rosidl_typesupport_cpp/identifier.hpp"
#include "rosidl_typesupport_cpp/service_type_support.hpp"
// already included above
// #include "rosidl_typesupport_c/type_support_map.h"
#include "rosidl_typesupport_cpp/service_type_support_dispatch.hpp"
// already included above
// #include "rosidl_typesupport_cpp/visibility_control.h"
// already included above
// #include "rosidl_typesupport_interface/macros.h"

namespace swarm_interfaces
{

namespace action
{

namespace rosidl_typesupport_cpp
{

typedef struct _StringListSend_SendGoal_type_support_ids_t
{
  const char * typesupport_identifier[2];
} _StringListSend_SendGoal_type_support_ids_t;

static const _StringListSend_SendGoal_type_support_ids_t _StringListSend_SendGoal_service_typesupport_ids = {
  {
    "rosidl_typesupport_fastrtps_cpp",  // ::rosidl_typesupport_fastrtps_cpp::typesupport_identifier,
    "rosidl_typesupport_introspection_cpp",  // ::rosidl_typesupport_introspection_cpp::typesupport_identifier,
  }
};

typedef struct _StringListSend_SendGoal_type_support_symbol_names_t
{
  const char * symbol_name[2];
} _StringListSend_SendGoal_type_support_symbol_names_t;

#define STRINGIFY_(s) #s
#define STRINGIFY(s) STRINGIFY_(s)

static const _StringListSend_SendGoal_type_support_symbol_names_t _StringListSend_SendGoal_service_typesupport_symbol_names = {
  {
    STRINGIFY(ROSIDL_TYPESUPPORT_INTERFACE__SERVICE_SYMBOL_NAME(rosidl_typesupport_fastrtps_cpp, swarm_interfaces, action, StringListSend_SendGoal)),
    STRINGIFY(ROSIDL_TYPESUPPORT_INTERFACE__SERVICE_SYMBOL_NAME(rosidl_typesupport_introspection_cpp, swarm_interfaces, action, StringListSend_SendGoal)),
  }
};

typedef struct _StringListSend_SendGoal_type_support_data_t
{
  void * data[2];
} _StringListSend_SendGoal_type_support_data_t;

static _StringListSend_SendGoal_type_support_data_t _StringListSend_SendGoal_service_typesupport_data = {
  {
    0,  // will store the shared library later
    0,  // will store the shared library later
  }
};

static const type_support_map_t _StringListSend_SendGoal_service_typesupport_map = {
  2,
  "swarm_interfaces",
  &_StringListSend_SendGoal_service_typesupport_ids.typesupport_identifier[0],
  &_StringListSend_SendGoal_service_typesupport_symbol_names.symbol_name[0],
  &_StringListSend_SendGoal_service_typesupport_data.data[0],
};

static const rosidl_service_type_support_t StringListSend_SendGoal_service_type_support_handle = {
  ::rosidl_typesupport_cpp::typesupport_identifier,
  reinterpret_cast<const type_support_map_t *>(&_StringListSend_SendGoal_service_typesupport_map),
  ::rosidl_typesupport_cpp::get_service_typesupport_handle_function,
};

}  // namespace rosidl_typesupport_cpp

}  // namespace action

}  // namespace swarm_interfaces

namespace rosidl_typesupport_cpp
{

template<>
ROSIDL_TYPESUPPORT_CPP_PUBLIC
const rosidl_service_type_support_t *
get_service_type_support_handle<swarm_interfaces::action::StringListSend_SendGoal>()
{
  return &::swarm_interfaces::action::rosidl_typesupport_cpp::StringListSend_SendGoal_service_type_support_handle;
}

}  // namespace rosidl_typesupport_cpp

#ifdef __cplusplus
extern "C"
{
#endif

ROSIDL_TYPESUPPORT_CPP_PUBLIC
const rosidl_service_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__SERVICE_SYMBOL_NAME(rosidl_typesupport_cpp, swarm_interfaces, action, StringListSend_SendGoal)() {
  return ::rosidl_typesupport_cpp::get_service_type_support_handle<swarm_interfaces::action::StringListSend_SendGoal>();
}

#ifdef __cplusplus
}
#endif

// already included above
// #include "cstddef"
// already included above
// #include "rosidl_runtime_c/message_type_support_struct.h"
// already included above
// #include "swarm_interfaces/action/detail/string_list_send__struct.hpp"
// already included above
// #include "rosidl_typesupport_cpp/identifier.hpp"
// already included above
// #include "rosidl_typesupport_cpp/message_type_support.hpp"
// already included above
// #include "rosidl_typesupport_c/type_support_map.h"
// already included above
// #include "rosidl_typesupport_cpp/message_type_support_dispatch.hpp"
// already included above
// #include "rosidl_typesupport_cpp/visibility_control.h"
// already included above
// #include "rosidl_typesupport_interface/macros.h"

namespace swarm_interfaces
{

namespace action
{

namespace rosidl_typesupport_cpp
{

typedef struct _StringListSend_GetResult_Request_type_support_ids_t
{
  const char * typesupport_identifier[2];
} _StringListSend_GetResult_Request_type_support_ids_t;

static const _StringListSend_GetResult_Request_type_support_ids_t _StringListSend_GetResult_Request_message_typesupport_ids = {
  {
    "rosidl_typesupport_fastrtps_cpp",  // ::rosidl_typesupport_fastrtps_cpp::typesupport_identifier,
    "rosidl_typesupport_introspection_cpp",  // ::rosidl_typesupport_introspection_cpp::typesupport_identifier,
  }
};

typedef struct _StringListSend_GetResult_Request_type_support_symbol_names_t
{
  const char * symbol_name[2];
} _StringListSend_GetResult_Request_type_support_symbol_names_t;

#define STRINGIFY_(s) #s
#define STRINGIFY(s) STRINGIFY_(s)

static const _StringListSend_GetResult_Request_type_support_symbol_names_t _StringListSend_GetResult_Request_message_typesupport_symbol_names = {
  {
    STRINGIFY(ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_fastrtps_cpp, swarm_interfaces, action, StringListSend_GetResult_Request)),
    STRINGIFY(ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_cpp, swarm_interfaces, action, StringListSend_GetResult_Request)),
  }
};

typedef struct _StringListSend_GetResult_Request_type_support_data_t
{
  void * data[2];
} _StringListSend_GetResult_Request_type_support_data_t;

static _StringListSend_GetResult_Request_type_support_data_t _StringListSend_GetResult_Request_message_typesupport_data = {
  {
    0,  // will store the shared library later
    0,  // will store the shared library later
  }
};

static const type_support_map_t _StringListSend_GetResult_Request_message_typesupport_map = {
  2,
  "swarm_interfaces",
  &_StringListSend_GetResult_Request_message_typesupport_ids.typesupport_identifier[0],
  &_StringListSend_GetResult_Request_message_typesupport_symbol_names.symbol_name[0],
  &_StringListSend_GetResult_Request_message_typesupport_data.data[0],
};

static const rosidl_message_type_support_t StringListSend_GetResult_Request_message_type_support_handle = {
  ::rosidl_typesupport_cpp::typesupport_identifier,
  reinterpret_cast<const type_support_map_t *>(&_StringListSend_GetResult_Request_message_typesupport_map),
  ::rosidl_typesupport_cpp::get_message_typesupport_handle_function,
};

}  // namespace rosidl_typesupport_cpp

}  // namespace action

}  // namespace swarm_interfaces

namespace rosidl_typesupport_cpp
{

template<>
ROSIDL_TYPESUPPORT_CPP_PUBLIC
const rosidl_message_type_support_t *
get_message_type_support_handle<swarm_interfaces::action::StringListSend_GetResult_Request>()
{
  return &::swarm_interfaces::action::rosidl_typesupport_cpp::StringListSend_GetResult_Request_message_type_support_handle;
}

#ifdef __cplusplus
extern "C"
{
#endif

ROSIDL_TYPESUPPORT_CPP_PUBLIC
const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_cpp, swarm_interfaces, action, StringListSend_GetResult_Request)() {
  return get_message_type_support_handle<swarm_interfaces::action::StringListSend_GetResult_Request>();
}

#ifdef __cplusplus
}
#endif
}  // namespace rosidl_typesupport_cpp

// already included above
// #include "cstddef"
// already included above
// #include "rosidl_runtime_c/message_type_support_struct.h"
// already included above
// #include "swarm_interfaces/action/detail/string_list_send__struct.hpp"
// already included above
// #include "rosidl_typesupport_cpp/identifier.hpp"
// already included above
// #include "rosidl_typesupport_cpp/message_type_support.hpp"
// already included above
// #include "rosidl_typesupport_c/type_support_map.h"
// already included above
// #include "rosidl_typesupport_cpp/message_type_support_dispatch.hpp"
// already included above
// #include "rosidl_typesupport_cpp/visibility_control.h"
// already included above
// #include "rosidl_typesupport_interface/macros.h"

namespace swarm_interfaces
{

namespace action
{

namespace rosidl_typesupport_cpp
{

typedef struct _StringListSend_GetResult_Response_type_support_ids_t
{
  const char * typesupport_identifier[2];
} _StringListSend_GetResult_Response_type_support_ids_t;

static const _StringListSend_GetResult_Response_type_support_ids_t _StringListSend_GetResult_Response_message_typesupport_ids = {
  {
    "rosidl_typesupport_fastrtps_cpp",  // ::rosidl_typesupport_fastrtps_cpp::typesupport_identifier,
    "rosidl_typesupport_introspection_cpp",  // ::rosidl_typesupport_introspection_cpp::typesupport_identifier,
  }
};

typedef struct _StringListSend_GetResult_Response_type_support_symbol_names_t
{
  const char * symbol_name[2];
} _StringListSend_GetResult_Response_type_support_symbol_names_t;

#define STRINGIFY_(s) #s
#define STRINGIFY(s) STRINGIFY_(s)

static const _StringListSend_GetResult_Response_type_support_symbol_names_t _StringListSend_GetResult_Response_message_typesupport_symbol_names = {
  {
    STRINGIFY(ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_fastrtps_cpp, swarm_interfaces, action, StringListSend_GetResult_Response)),
    STRINGIFY(ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_cpp, swarm_interfaces, action, StringListSend_GetResult_Response)),
  }
};

typedef struct _StringListSend_GetResult_Response_type_support_data_t
{
  void * data[2];
} _StringListSend_GetResult_Response_type_support_data_t;

static _StringListSend_GetResult_Response_type_support_data_t _StringListSend_GetResult_Response_message_typesupport_data = {
  {
    0,  // will store the shared library later
    0,  // will store the shared library later
  }
};

static const type_support_map_t _StringListSend_GetResult_Response_message_typesupport_map = {
  2,
  "swarm_interfaces",
  &_StringListSend_GetResult_Response_message_typesupport_ids.typesupport_identifier[0],
  &_StringListSend_GetResult_Response_message_typesupport_symbol_names.symbol_name[0],
  &_StringListSend_GetResult_Response_message_typesupport_data.data[0],
};

static const rosidl_message_type_support_t StringListSend_GetResult_Response_message_type_support_handle = {
  ::rosidl_typesupport_cpp::typesupport_identifier,
  reinterpret_cast<const type_support_map_t *>(&_StringListSend_GetResult_Response_message_typesupport_map),
  ::rosidl_typesupport_cpp::get_message_typesupport_handle_function,
};

}  // namespace rosidl_typesupport_cpp

}  // namespace action

}  // namespace swarm_interfaces

namespace rosidl_typesupport_cpp
{

template<>
ROSIDL_TYPESUPPORT_CPP_PUBLIC
const rosidl_message_type_support_t *
get_message_type_support_handle<swarm_interfaces::action::StringListSend_GetResult_Response>()
{
  return &::swarm_interfaces::action::rosidl_typesupport_cpp::StringListSend_GetResult_Response_message_type_support_handle;
}

#ifdef __cplusplus
extern "C"
{
#endif

ROSIDL_TYPESUPPORT_CPP_PUBLIC
const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_cpp, swarm_interfaces, action, StringListSend_GetResult_Response)() {
  return get_message_type_support_handle<swarm_interfaces::action::StringListSend_GetResult_Response>();
}

#ifdef __cplusplus
}
#endif
}  // namespace rosidl_typesupport_cpp

// already included above
// #include "cstddef"
// already included above
// #include "rosidl_runtime_c/service_type_support_struct.h"
// already included above
// #include "swarm_interfaces/action/detail/string_list_send__struct.hpp"
// already included above
// #include "rosidl_typesupport_cpp/identifier.hpp"
// already included above
// #include "rosidl_typesupport_cpp/service_type_support.hpp"
// already included above
// #include "rosidl_typesupport_c/type_support_map.h"
// already included above
// #include "rosidl_typesupport_cpp/service_type_support_dispatch.hpp"
// already included above
// #include "rosidl_typesupport_cpp/visibility_control.h"
// already included above
// #include "rosidl_typesupport_interface/macros.h"

namespace swarm_interfaces
{

namespace action
{

namespace rosidl_typesupport_cpp
{

typedef struct _StringListSend_GetResult_type_support_ids_t
{
  const char * typesupport_identifier[2];
} _StringListSend_GetResult_type_support_ids_t;

static const _StringListSend_GetResult_type_support_ids_t _StringListSend_GetResult_service_typesupport_ids = {
  {
    "rosidl_typesupport_fastrtps_cpp",  // ::rosidl_typesupport_fastrtps_cpp::typesupport_identifier,
    "rosidl_typesupport_introspection_cpp",  // ::rosidl_typesupport_introspection_cpp::typesupport_identifier,
  }
};

typedef struct _StringListSend_GetResult_type_support_symbol_names_t
{
  const char * symbol_name[2];
} _StringListSend_GetResult_type_support_symbol_names_t;

#define STRINGIFY_(s) #s
#define STRINGIFY(s) STRINGIFY_(s)

static const _StringListSend_GetResult_type_support_symbol_names_t _StringListSend_GetResult_service_typesupport_symbol_names = {
  {
    STRINGIFY(ROSIDL_TYPESUPPORT_INTERFACE__SERVICE_SYMBOL_NAME(rosidl_typesupport_fastrtps_cpp, swarm_interfaces, action, StringListSend_GetResult)),
    STRINGIFY(ROSIDL_TYPESUPPORT_INTERFACE__SERVICE_SYMBOL_NAME(rosidl_typesupport_introspection_cpp, swarm_interfaces, action, StringListSend_GetResult)),
  }
};

typedef struct _StringListSend_GetResult_type_support_data_t
{
  void * data[2];
} _StringListSend_GetResult_type_support_data_t;

static _StringListSend_GetResult_type_support_data_t _StringListSend_GetResult_service_typesupport_data = {
  {
    0,  // will store the shared library later
    0,  // will store the shared library later
  }
};

static const type_support_map_t _StringListSend_GetResult_service_typesupport_map = {
  2,
  "swarm_interfaces",
  &_StringListSend_GetResult_service_typesupport_ids.typesupport_identifier[0],
  &_StringListSend_GetResult_service_typesupport_symbol_names.symbol_name[0],
  &_StringListSend_GetResult_service_typesupport_data.data[0],
};

static const rosidl_service_type_support_t StringListSend_GetResult_service_type_support_handle = {
  ::rosidl_typesupport_cpp::typesupport_identifier,
  reinterpret_cast<const type_support_map_t *>(&_StringListSend_GetResult_service_typesupport_map),
  ::rosidl_typesupport_cpp::get_service_typesupport_handle_function,
};

}  // namespace rosidl_typesupport_cpp

}  // namespace action

}  // namespace swarm_interfaces

namespace rosidl_typesupport_cpp
{

template<>
ROSIDL_TYPESUPPORT_CPP_PUBLIC
const rosidl_service_type_support_t *
get_service_type_support_handle<swarm_interfaces::action::StringListSend_GetResult>()
{
  return &::swarm_interfaces::action::rosidl_typesupport_cpp::StringListSend_GetResult_service_type_support_handle;
}

}  // namespace rosidl_typesupport_cpp

#ifdef __cplusplus
extern "C"
{
#endif

ROSIDL_TYPESUPPORT_CPP_PUBLIC
const rosidl_service_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__SERVICE_SYMBOL_NAME(rosidl_typesupport_cpp, swarm_interfaces, action, StringListSend_GetResult)() {
  return ::rosidl_typesupport_cpp::get_service_type_support_handle<swarm_interfaces::action::StringListSend_GetResult>();
}

#ifdef __cplusplus
}
#endif

// already included above
// #include "cstddef"
// already included above
// #include "rosidl_runtime_c/message_type_support_struct.h"
// already included above
// #include "swarm_interfaces/action/detail/string_list_send__struct.hpp"
// already included above
// #include "rosidl_typesupport_cpp/identifier.hpp"
// already included above
// #include "rosidl_typesupport_cpp/message_type_support.hpp"
// already included above
// #include "rosidl_typesupport_c/type_support_map.h"
// already included above
// #include "rosidl_typesupport_cpp/message_type_support_dispatch.hpp"
// already included above
// #include "rosidl_typesupport_cpp/visibility_control.h"
// already included above
// #include "rosidl_typesupport_interface/macros.h"

namespace swarm_interfaces
{

namespace action
{

namespace rosidl_typesupport_cpp
{

typedef struct _StringListSend_FeedbackMessage_type_support_ids_t
{
  const char * typesupport_identifier[2];
} _StringListSend_FeedbackMessage_type_support_ids_t;

static const _StringListSend_FeedbackMessage_type_support_ids_t _StringListSend_FeedbackMessage_message_typesupport_ids = {
  {
    "rosidl_typesupport_fastrtps_cpp",  // ::rosidl_typesupport_fastrtps_cpp::typesupport_identifier,
    "rosidl_typesupport_introspection_cpp",  // ::rosidl_typesupport_introspection_cpp::typesupport_identifier,
  }
};

typedef struct _StringListSend_FeedbackMessage_type_support_symbol_names_t
{
  const char * symbol_name[2];
} _StringListSend_FeedbackMessage_type_support_symbol_names_t;

#define STRINGIFY_(s) #s
#define STRINGIFY(s) STRINGIFY_(s)

static const _StringListSend_FeedbackMessage_type_support_symbol_names_t _StringListSend_FeedbackMessage_message_typesupport_symbol_names = {
  {
    STRINGIFY(ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_fastrtps_cpp, swarm_interfaces, action, StringListSend_FeedbackMessage)),
    STRINGIFY(ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_cpp, swarm_interfaces, action, StringListSend_FeedbackMessage)),
  }
};

typedef struct _StringListSend_FeedbackMessage_type_support_data_t
{
  void * data[2];
} _StringListSend_FeedbackMessage_type_support_data_t;

static _StringListSend_FeedbackMessage_type_support_data_t _StringListSend_FeedbackMessage_message_typesupport_data = {
  {
    0,  // will store the shared library later
    0,  // will store the shared library later
  }
};

static const type_support_map_t _StringListSend_FeedbackMessage_message_typesupport_map = {
  2,
  "swarm_interfaces",
  &_StringListSend_FeedbackMessage_message_typesupport_ids.typesupport_identifier[0],
  &_StringListSend_FeedbackMessage_message_typesupport_symbol_names.symbol_name[0],
  &_StringListSend_FeedbackMessage_message_typesupport_data.data[0],
};

static const rosidl_message_type_support_t StringListSend_FeedbackMessage_message_type_support_handle = {
  ::rosidl_typesupport_cpp::typesupport_identifier,
  reinterpret_cast<const type_support_map_t *>(&_StringListSend_FeedbackMessage_message_typesupport_map),
  ::rosidl_typesupport_cpp::get_message_typesupport_handle_function,
};

}  // namespace rosidl_typesupport_cpp

}  // namespace action

}  // namespace swarm_interfaces

namespace rosidl_typesupport_cpp
{

template<>
ROSIDL_TYPESUPPORT_CPP_PUBLIC
const rosidl_message_type_support_t *
get_message_type_support_handle<swarm_interfaces::action::StringListSend_FeedbackMessage>()
{
  return &::swarm_interfaces::action::rosidl_typesupport_cpp::StringListSend_FeedbackMessage_message_type_support_handle;
}

#ifdef __cplusplus
extern "C"
{
#endif

ROSIDL_TYPESUPPORT_CPP_PUBLIC
const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_cpp, swarm_interfaces, action, StringListSend_FeedbackMessage)() {
  return get_message_type_support_handle<swarm_interfaces::action::StringListSend_FeedbackMessage>();
}

#ifdef __cplusplus
}
#endif
}  // namespace rosidl_typesupport_cpp

#include "action_msgs/msg/goal_status_array.hpp"
#include "action_msgs/srv/cancel_goal.hpp"
// already included above
// #include "swarm_interfaces/action/detail/string_list_send__struct.hpp"
// already included above
// #include "rosidl_typesupport_cpp/visibility_control.h"
#include "rosidl_runtime_c/action_type_support_struct.h"
#include "rosidl_typesupport_cpp/action_type_support.hpp"
// already included above
// #include "rosidl_typesupport_cpp/message_type_support.hpp"
// already included above
// #include "rosidl_typesupport_cpp/service_type_support.hpp"

namespace swarm_interfaces
{

namespace action
{

namespace rosidl_typesupport_cpp
{

static rosidl_action_type_support_t StringListSend_action_type_support_handle = {
  NULL, NULL, NULL, NULL, NULL};

}  // namespace rosidl_typesupport_cpp

}  // namespace action

}  // namespace swarm_interfaces

namespace rosidl_typesupport_cpp
{

template<>
ROSIDL_TYPESUPPORT_CPP_PUBLIC
const rosidl_action_type_support_t *
get_action_type_support_handle<swarm_interfaces::action::StringListSend>()
{
  using ::swarm_interfaces::action::rosidl_typesupport_cpp::StringListSend_action_type_support_handle;
  // Thread-safe by always writing the same values to the static struct
  StringListSend_action_type_support_handle.goal_service_type_support = get_service_type_support_handle<::swarm_interfaces::action::StringListSend::Impl::SendGoalService>();
  StringListSend_action_type_support_handle.result_service_type_support = get_service_type_support_handle<::swarm_interfaces::action::StringListSend::Impl::GetResultService>();
  StringListSend_action_type_support_handle.cancel_service_type_support = get_service_type_support_handle<::swarm_interfaces::action::StringListSend::Impl::CancelGoalService>();
  StringListSend_action_type_support_handle.feedback_message_type_support = get_message_type_support_handle<::swarm_interfaces::action::StringListSend::Impl::FeedbackMessage>();
  StringListSend_action_type_support_handle.status_message_type_support = get_message_type_support_handle<::swarm_interfaces::action::StringListSend::Impl::GoalStatusMessage>();
  return &StringListSend_action_type_support_handle;
}

}  // namespace rosidl_typesupport_cpp

#ifdef __cplusplus
extern "C"
{
#endif

ROSIDL_TYPESUPPORT_CPP_PUBLIC
const rosidl_action_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__ACTION_SYMBOL_NAME(rosidl_typesupport_cpp, swarm_interfaces, action, StringListSend)() {
  return ::rosidl_typesupport_cpp::get_action_type_support_handle<swarm_interfaces::action::StringListSend>();
}

#ifdef __cplusplus
}
#endif
