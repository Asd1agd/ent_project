// generated from rosidl_generator_c/resource/idl__functions.c.em
// with input from micro_ros_custom_interfaces:srv/MicrorosSendGoal.idl
// generated code does not contain a copyright notice
#include "micro_ros_custom_interfaces/srv/detail/microros_send_goal__functions.h"

#include <assert.h>
#include <stdbool.h>
#include <stdlib.h>
#include <string.h>

#include "rcutils/allocator.h"

// Include directives for member types
// Member `input`
#include "rosidl_runtime_c/string_functions.h"

bool
micro_ros_custom_interfaces__srv__MicrorosSendGoal_Request__init(micro_ros_custom_interfaces__srv__MicrorosSendGoal_Request * msg)
{
  if (!msg) {
    return false;
  }
  // input
  if (!rosidl_runtime_c__String__init(&msg->input)) {
    micro_ros_custom_interfaces__srv__MicrorosSendGoal_Request__fini(msg);
    return false;
  }
  return true;
}

void
micro_ros_custom_interfaces__srv__MicrorosSendGoal_Request__fini(micro_ros_custom_interfaces__srv__MicrorosSendGoal_Request * msg)
{
  if (!msg) {
    return;
  }
  // input
  rosidl_runtime_c__String__fini(&msg->input);
}

bool
micro_ros_custom_interfaces__srv__MicrorosSendGoal_Request__are_equal(const micro_ros_custom_interfaces__srv__MicrorosSendGoal_Request * lhs, const micro_ros_custom_interfaces__srv__MicrorosSendGoal_Request * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  // input
  if (!rosidl_runtime_c__String__are_equal(
      &(lhs->input), &(rhs->input)))
  {
    return false;
  }
  return true;
}

bool
micro_ros_custom_interfaces__srv__MicrorosSendGoal_Request__copy(
  const micro_ros_custom_interfaces__srv__MicrorosSendGoal_Request * input,
  micro_ros_custom_interfaces__srv__MicrorosSendGoal_Request * output)
{
  if (!input || !output) {
    return false;
  }
  // input
  if (!rosidl_runtime_c__String__copy(
      &(input->input), &(output->input)))
  {
    return false;
  }
  return true;
}

micro_ros_custom_interfaces__srv__MicrorosSendGoal_Request *
micro_ros_custom_interfaces__srv__MicrorosSendGoal_Request__create()
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  micro_ros_custom_interfaces__srv__MicrorosSendGoal_Request * msg = (micro_ros_custom_interfaces__srv__MicrorosSendGoal_Request *)allocator.allocate(sizeof(micro_ros_custom_interfaces__srv__MicrorosSendGoal_Request), allocator.state);
  if (!msg) {
    return NULL;
  }
  memset(msg, 0, sizeof(micro_ros_custom_interfaces__srv__MicrorosSendGoal_Request));
  bool success = micro_ros_custom_interfaces__srv__MicrorosSendGoal_Request__init(msg);
  if (!success) {
    allocator.deallocate(msg, allocator.state);
    return NULL;
  }
  return msg;
}

void
micro_ros_custom_interfaces__srv__MicrorosSendGoal_Request__destroy(micro_ros_custom_interfaces__srv__MicrorosSendGoal_Request * msg)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (msg) {
    micro_ros_custom_interfaces__srv__MicrorosSendGoal_Request__fini(msg);
  }
  allocator.deallocate(msg, allocator.state);
}


bool
micro_ros_custom_interfaces__srv__MicrorosSendGoal_Request__Sequence__init(micro_ros_custom_interfaces__srv__MicrorosSendGoal_Request__Sequence * array, size_t size)
{
  if (!array) {
    return false;
  }
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  micro_ros_custom_interfaces__srv__MicrorosSendGoal_Request * data = NULL;

  if (size) {
    data = (micro_ros_custom_interfaces__srv__MicrorosSendGoal_Request *)allocator.zero_allocate(size, sizeof(micro_ros_custom_interfaces__srv__MicrorosSendGoal_Request), allocator.state);
    if (!data) {
      return false;
    }
    // initialize all array elements
    size_t i;
    for (i = 0; i < size; ++i) {
      bool success = micro_ros_custom_interfaces__srv__MicrorosSendGoal_Request__init(&data[i]);
      if (!success) {
        break;
      }
    }
    if (i < size) {
      // if initialization failed finalize the already initialized array elements
      for (; i > 0; --i) {
        micro_ros_custom_interfaces__srv__MicrorosSendGoal_Request__fini(&data[i - 1]);
      }
      allocator.deallocate(data, allocator.state);
      return false;
    }
  }
  array->data = data;
  array->size = size;
  array->capacity = size;
  return true;
}

void
micro_ros_custom_interfaces__srv__MicrorosSendGoal_Request__Sequence__fini(micro_ros_custom_interfaces__srv__MicrorosSendGoal_Request__Sequence * array)
{
  if (!array) {
    return;
  }
  rcutils_allocator_t allocator = rcutils_get_default_allocator();

  if (array->data) {
    // ensure that data and capacity values are consistent
    assert(array->capacity > 0);
    // finalize all array elements
    for (size_t i = 0; i < array->capacity; ++i) {
      micro_ros_custom_interfaces__srv__MicrorosSendGoal_Request__fini(&array->data[i]);
    }
    allocator.deallocate(array->data, allocator.state);
    array->data = NULL;
    array->size = 0;
    array->capacity = 0;
  } else {
    // ensure that data, size, and capacity values are consistent
    assert(0 == array->size);
    assert(0 == array->capacity);
  }
}

micro_ros_custom_interfaces__srv__MicrorosSendGoal_Request__Sequence *
micro_ros_custom_interfaces__srv__MicrorosSendGoal_Request__Sequence__create(size_t size)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  micro_ros_custom_interfaces__srv__MicrorosSendGoal_Request__Sequence * array = (micro_ros_custom_interfaces__srv__MicrorosSendGoal_Request__Sequence *)allocator.allocate(sizeof(micro_ros_custom_interfaces__srv__MicrorosSendGoal_Request__Sequence), allocator.state);
  if (!array) {
    return NULL;
  }
  bool success = micro_ros_custom_interfaces__srv__MicrorosSendGoal_Request__Sequence__init(array, size);
  if (!success) {
    allocator.deallocate(array, allocator.state);
    return NULL;
  }
  return array;
}

void
micro_ros_custom_interfaces__srv__MicrorosSendGoal_Request__Sequence__destroy(micro_ros_custom_interfaces__srv__MicrorosSendGoal_Request__Sequence * array)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (array) {
    micro_ros_custom_interfaces__srv__MicrorosSendGoal_Request__Sequence__fini(array);
  }
  allocator.deallocate(array, allocator.state);
}

bool
micro_ros_custom_interfaces__srv__MicrorosSendGoal_Request__Sequence__are_equal(const micro_ros_custom_interfaces__srv__MicrorosSendGoal_Request__Sequence * lhs, const micro_ros_custom_interfaces__srv__MicrorosSendGoal_Request__Sequence * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  if (lhs->size != rhs->size) {
    return false;
  }
  for (size_t i = 0; i < lhs->size; ++i) {
    if (!micro_ros_custom_interfaces__srv__MicrorosSendGoal_Request__are_equal(&(lhs->data[i]), &(rhs->data[i]))) {
      return false;
    }
  }
  return true;
}

bool
micro_ros_custom_interfaces__srv__MicrorosSendGoal_Request__Sequence__copy(
  const micro_ros_custom_interfaces__srv__MicrorosSendGoal_Request__Sequence * input,
  micro_ros_custom_interfaces__srv__MicrorosSendGoal_Request__Sequence * output)
{
  if (!input || !output) {
    return false;
  }
  if (output->capacity < input->size) {
    const size_t allocation_size =
      input->size * sizeof(micro_ros_custom_interfaces__srv__MicrorosSendGoal_Request);
    rcutils_allocator_t allocator = rcutils_get_default_allocator();
    micro_ros_custom_interfaces__srv__MicrorosSendGoal_Request * data =
      (micro_ros_custom_interfaces__srv__MicrorosSendGoal_Request *)allocator.reallocate(
      output->data, allocation_size, allocator.state);
    if (!data) {
      return false;
    }
    // If reallocation succeeded, memory may or may not have been moved
    // to fulfill the allocation request, invalidating output->data.
    output->data = data;
    for (size_t i = output->capacity; i < input->size; ++i) {
      if (!micro_ros_custom_interfaces__srv__MicrorosSendGoal_Request__init(&output->data[i])) {
        // If initialization of any new item fails, roll back
        // all previously initialized items. Existing items
        // in output are to be left unmodified.
        for (; i-- > output->capacity; ) {
          micro_ros_custom_interfaces__srv__MicrorosSendGoal_Request__fini(&output->data[i]);
        }
        return false;
      }
    }
    output->capacity = input->size;
  }
  output->size = input->size;
  for (size_t i = 0; i < input->size; ++i) {
    if (!micro_ros_custom_interfaces__srv__MicrorosSendGoal_Request__copy(
        &(input->data[i]), &(output->data[i])))
    {
      return false;
    }
  }
  return true;
}


// Include directives for member types
// Member `result`
// already included above
// #include "rosidl_runtime_c/string_functions.h"

bool
micro_ros_custom_interfaces__srv__MicrorosSendGoal_Response__init(micro_ros_custom_interfaces__srv__MicrorosSendGoal_Response * msg)
{
  if (!msg) {
    return false;
  }
  // result
  if (!rosidl_runtime_c__String__init(&msg->result)) {
    micro_ros_custom_interfaces__srv__MicrorosSendGoal_Response__fini(msg);
    return false;
  }
  return true;
}

void
micro_ros_custom_interfaces__srv__MicrorosSendGoal_Response__fini(micro_ros_custom_interfaces__srv__MicrorosSendGoal_Response * msg)
{
  if (!msg) {
    return;
  }
  // result
  rosidl_runtime_c__String__fini(&msg->result);
}

bool
micro_ros_custom_interfaces__srv__MicrorosSendGoal_Response__are_equal(const micro_ros_custom_interfaces__srv__MicrorosSendGoal_Response * lhs, const micro_ros_custom_interfaces__srv__MicrorosSendGoal_Response * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  // result
  if (!rosidl_runtime_c__String__are_equal(
      &(lhs->result), &(rhs->result)))
  {
    return false;
  }
  return true;
}

bool
micro_ros_custom_interfaces__srv__MicrorosSendGoal_Response__copy(
  const micro_ros_custom_interfaces__srv__MicrorosSendGoal_Response * input,
  micro_ros_custom_interfaces__srv__MicrorosSendGoal_Response * output)
{
  if (!input || !output) {
    return false;
  }
  // result
  if (!rosidl_runtime_c__String__copy(
      &(input->result), &(output->result)))
  {
    return false;
  }
  return true;
}

micro_ros_custom_interfaces__srv__MicrorosSendGoal_Response *
micro_ros_custom_interfaces__srv__MicrorosSendGoal_Response__create()
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  micro_ros_custom_interfaces__srv__MicrorosSendGoal_Response * msg = (micro_ros_custom_interfaces__srv__MicrorosSendGoal_Response *)allocator.allocate(sizeof(micro_ros_custom_interfaces__srv__MicrorosSendGoal_Response), allocator.state);
  if (!msg) {
    return NULL;
  }
  memset(msg, 0, sizeof(micro_ros_custom_interfaces__srv__MicrorosSendGoal_Response));
  bool success = micro_ros_custom_interfaces__srv__MicrorosSendGoal_Response__init(msg);
  if (!success) {
    allocator.deallocate(msg, allocator.state);
    return NULL;
  }
  return msg;
}

void
micro_ros_custom_interfaces__srv__MicrorosSendGoal_Response__destroy(micro_ros_custom_interfaces__srv__MicrorosSendGoal_Response * msg)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (msg) {
    micro_ros_custom_interfaces__srv__MicrorosSendGoal_Response__fini(msg);
  }
  allocator.deallocate(msg, allocator.state);
}


bool
micro_ros_custom_interfaces__srv__MicrorosSendGoal_Response__Sequence__init(micro_ros_custom_interfaces__srv__MicrorosSendGoal_Response__Sequence * array, size_t size)
{
  if (!array) {
    return false;
  }
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  micro_ros_custom_interfaces__srv__MicrorosSendGoal_Response * data = NULL;

  if (size) {
    data = (micro_ros_custom_interfaces__srv__MicrorosSendGoal_Response *)allocator.zero_allocate(size, sizeof(micro_ros_custom_interfaces__srv__MicrorosSendGoal_Response), allocator.state);
    if (!data) {
      return false;
    }
    // initialize all array elements
    size_t i;
    for (i = 0; i < size; ++i) {
      bool success = micro_ros_custom_interfaces__srv__MicrorosSendGoal_Response__init(&data[i]);
      if (!success) {
        break;
      }
    }
    if (i < size) {
      // if initialization failed finalize the already initialized array elements
      for (; i > 0; --i) {
        micro_ros_custom_interfaces__srv__MicrorosSendGoal_Response__fini(&data[i - 1]);
      }
      allocator.deallocate(data, allocator.state);
      return false;
    }
  }
  array->data = data;
  array->size = size;
  array->capacity = size;
  return true;
}

void
micro_ros_custom_interfaces__srv__MicrorosSendGoal_Response__Sequence__fini(micro_ros_custom_interfaces__srv__MicrorosSendGoal_Response__Sequence * array)
{
  if (!array) {
    return;
  }
  rcutils_allocator_t allocator = rcutils_get_default_allocator();

  if (array->data) {
    // ensure that data and capacity values are consistent
    assert(array->capacity > 0);
    // finalize all array elements
    for (size_t i = 0; i < array->capacity; ++i) {
      micro_ros_custom_interfaces__srv__MicrorosSendGoal_Response__fini(&array->data[i]);
    }
    allocator.deallocate(array->data, allocator.state);
    array->data = NULL;
    array->size = 0;
    array->capacity = 0;
  } else {
    // ensure that data, size, and capacity values are consistent
    assert(0 == array->size);
    assert(0 == array->capacity);
  }
}

micro_ros_custom_interfaces__srv__MicrorosSendGoal_Response__Sequence *
micro_ros_custom_interfaces__srv__MicrorosSendGoal_Response__Sequence__create(size_t size)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  micro_ros_custom_interfaces__srv__MicrorosSendGoal_Response__Sequence * array = (micro_ros_custom_interfaces__srv__MicrorosSendGoal_Response__Sequence *)allocator.allocate(sizeof(micro_ros_custom_interfaces__srv__MicrorosSendGoal_Response__Sequence), allocator.state);
  if (!array) {
    return NULL;
  }
  bool success = micro_ros_custom_interfaces__srv__MicrorosSendGoal_Response__Sequence__init(array, size);
  if (!success) {
    allocator.deallocate(array, allocator.state);
    return NULL;
  }
  return array;
}

void
micro_ros_custom_interfaces__srv__MicrorosSendGoal_Response__Sequence__destroy(micro_ros_custom_interfaces__srv__MicrorosSendGoal_Response__Sequence * array)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (array) {
    micro_ros_custom_interfaces__srv__MicrorosSendGoal_Response__Sequence__fini(array);
  }
  allocator.deallocate(array, allocator.state);
}

bool
micro_ros_custom_interfaces__srv__MicrorosSendGoal_Response__Sequence__are_equal(const micro_ros_custom_interfaces__srv__MicrorosSendGoal_Response__Sequence * lhs, const micro_ros_custom_interfaces__srv__MicrorosSendGoal_Response__Sequence * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  if (lhs->size != rhs->size) {
    return false;
  }
  for (size_t i = 0; i < lhs->size; ++i) {
    if (!micro_ros_custom_interfaces__srv__MicrorosSendGoal_Response__are_equal(&(lhs->data[i]), &(rhs->data[i]))) {
      return false;
    }
  }
  return true;
}

bool
micro_ros_custom_interfaces__srv__MicrorosSendGoal_Response__Sequence__copy(
  const micro_ros_custom_interfaces__srv__MicrorosSendGoal_Response__Sequence * input,
  micro_ros_custom_interfaces__srv__MicrorosSendGoal_Response__Sequence * output)
{
  if (!input || !output) {
    return false;
  }
  if (output->capacity < input->size) {
    const size_t allocation_size =
      input->size * sizeof(micro_ros_custom_interfaces__srv__MicrorosSendGoal_Response);
    rcutils_allocator_t allocator = rcutils_get_default_allocator();
    micro_ros_custom_interfaces__srv__MicrorosSendGoal_Response * data =
      (micro_ros_custom_interfaces__srv__MicrorosSendGoal_Response *)allocator.reallocate(
      output->data, allocation_size, allocator.state);
    if (!data) {
      return false;
    }
    // If reallocation succeeded, memory may or may not have been moved
    // to fulfill the allocation request, invalidating output->data.
    output->data = data;
    for (size_t i = output->capacity; i < input->size; ++i) {
      if (!micro_ros_custom_interfaces__srv__MicrorosSendGoal_Response__init(&output->data[i])) {
        // If initialization of any new item fails, roll back
        // all previously initialized items. Existing items
        // in output are to be left unmodified.
        for (; i-- > output->capacity; ) {
          micro_ros_custom_interfaces__srv__MicrorosSendGoal_Response__fini(&output->data[i]);
        }
        return false;
      }
    }
    output->capacity = input->size;
  }
  output->size = input->size;
  for (size_t i = 0; i < input->size; ++i) {
    if (!micro_ros_custom_interfaces__srv__MicrorosSendGoal_Response__copy(
        &(input->data[i]), &(output->data[i])))
    {
      return false;
    }
  }
  return true;
}
