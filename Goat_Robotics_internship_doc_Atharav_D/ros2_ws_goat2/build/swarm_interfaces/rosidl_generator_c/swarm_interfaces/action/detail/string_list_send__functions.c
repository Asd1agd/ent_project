// generated from rosidl_generator_c/resource/idl__functions.c.em
// with input from swarm_interfaces:action/StringListSend.idl
// generated code does not contain a copyright notice
#include "swarm_interfaces/action/detail/string_list_send__functions.h"

#include <assert.h>
#include <stdbool.h>
#include <stdlib.h>
#include <string.h>

#include "rcutils/allocator.h"


// Include directives for member types
// Member `input`
#include "rosidl_runtime_c/string_functions.h"

bool
swarm_interfaces__action__StringListSend_Goal__init(swarm_interfaces__action__StringListSend_Goal * msg)
{
  if (!msg) {
    return false;
  }
  // input
  if (!rosidl_runtime_c__String__Sequence__init(&msg->input, 0)) {
    swarm_interfaces__action__StringListSend_Goal__fini(msg);
    return false;
  }
  return true;
}

void
swarm_interfaces__action__StringListSend_Goal__fini(swarm_interfaces__action__StringListSend_Goal * msg)
{
  if (!msg) {
    return;
  }
  // input
  rosidl_runtime_c__String__Sequence__fini(&msg->input);
}

bool
swarm_interfaces__action__StringListSend_Goal__are_equal(const swarm_interfaces__action__StringListSend_Goal * lhs, const swarm_interfaces__action__StringListSend_Goal * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  // input
  if (!rosidl_runtime_c__String__Sequence__are_equal(
      &(lhs->input), &(rhs->input)))
  {
    return false;
  }
  return true;
}

bool
swarm_interfaces__action__StringListSend_Goal__copy(
  const swarm_interfaces__action__StringListSend_Goal * input,
  swarm_interfaces__action__StringListSend_Goal * output)
{
  if (!input || !output) {
    return false;
  }
  // input
  if (!rosidl_runtime_c__String__Sequence__copy(
      &(input->input), &(output->input)))
  {
    return false;
  }
  return true;
}

swarm_interfaces__action__StringListSend_Goal *
swarm_interfaces__action__StringListSend_Goal__create()
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  swarm_interfaces__action__StringListSend_Goal * msg = (swarm_interfaces__action__StringListSend_Goal *)allocator.allocate(sizeof(swarm_interfaces__action__StringListSend_Goal), allocator.state);
  if (!msg) {
    return NULL;
  }
  memset(msg, 0, sizeof(swarm_interfaces__action__StringListSend_Goal));
  bool success = swarm_interfaces__action__StringListSend_Goal__init(msg);
  if (!success) {
    allocator.deallocate(msg, allocator.state);
    return NULL;
  }
  return msg;
}

void
swarm_interfaces__action__StringListSend_Goal__destroy(swarm_interfaces__action__StringListSend_Goal * msg)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (msg) {
    swarm_interfaces__action__StringListSend_Goal__fini(msg);
  }
  allocator.deallocate(msg, allocator.state);
}


bool
swarm_interfaces__action__StringListSend_Goal__Sequence__init(swarm_interfaces__action__StringListSend_Goal__Sequence * array, size_t size)
{
  if (!array) {
    return false;
  }
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  swarm_interfaces__action__StringListSend_Goal * data = NULL;

  if (size) {
    data = (swarm_interfaces__action__StringListSend_Goal *)allocator.zero_allocate(size, sizeof(swarm_interfaces__action__StringListSend_Goal), allocator.state);
    if (!data) {
      return false;
    }
    // initialize all array elements
    size_t i;
    for (i = 0; i < size; ++i) {
      bool success = swarm_interfaces__action__StringListSend_Goal__init(&data[i]);
      if (!success) {
        break;
      }
    }
    if (i < size) {
      // if initialization failed finalize the already initialized array elements
      for (; i > 0; --i) {
        swarm_interfaces__action__StringListSend_Goal__fini(&data[i - 1]);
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
swarm_interfaces__action__StringListSend_Goal__Sequence__fini(swarm_interfaces__action__StringListSend_Goal__Sequence * array)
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
      swarm_interfaces__action__StringListSend_Goal__fini(&array->data[i]);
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

swarm_interfaces__action__StringListSend_Goal__Sequence *
swarm_interfaces__action__StringListSend_Goal__Sequence__create(size_t size)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  swarm_interfaces__action__StringListSend_Goal__Sequence * array = (swarm_interfaces__action__StringListSend_Goal__Sequence *)allocator.allocate(sizeof(swarm_interfaces__action__StringListSend_Goal__Sequence), allocator.state);
  if (!array) {
    return NULL;
  }
  bool success = swarm_interfaces__action__StringListSend_Goal__Sequence__init(array, size);
  if (!success) {
    allocator.deallocate(array, allocator.state);
    return NULL;
  }
  return array;
}

void
swarm_interfaces__action__StringListSend_Goal__Sequence__destroy(swarm_interfaces__action__StringListSend_Goal__Sequence * array)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (array) {
    swarm_interfaces__action__StringListSend_Goal__Sequence__fini(array);
  }
  allocator.deallocate(array, allocator.state);
}

bool
swarm_interfaces__action__StringListSend_Goal__Sequence__are_equal(const swarm_interfaces__action__StringListSend_Goal__Sequence * lhs, const swarm_interfaces__action__StringListSend_Goal__Sequence * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  if (lhs->size != rhs->size) {
    return false;
  }
  for (size_t i = 0; i < lhs->size; ++i) {
    if (!swarm_interfaces__action__StringListSend_Goal__are_equal(&(lhs->data[i]), &(rhs->data[i]))) {
      return false;
    }
  }
  return true;
}

bool
swarm_interfaces__action__StringListSend_Goal__Sequence__copy(
  const swarm_interfaces__action__StringListSend_Goal__Sequence * input,
  swarm_interfaces__action__StringListSend_Goal__Sequence * output)
{
  if (!input || !output) {
    return false;
  }
  if (output->capacity < input->size) {
    const size_t allocation_size =
      input->size * sizeof(swarm_interfaces__action__StringListSend_Goal);
    rcutils_allocator_t allocator = rcutils_get_default_allocator();
    swarm_interfaces__action__StringListSend_Goal * data =
      (swarm_interfaces__action__StringListSend_Goal *)allocator.reallocate(
      output->data, allocation_size, allocator.state);
    if (!data) {
      return false;
    }
    // If reallocation succeeded, memory may or may not have been moved
    // to fulfill the allocation request, invalidating output->data.
    output->data = data;
    for (size_t i = output->capacity; i < input->size; ++i) {
      if (!swarm_interfaces__action__StringListSend_Goal__init(&output->data[i])) {
        // If initialization of any new item fails, roll back
        // all previously initialized items. Existing items
        // in output are to be left unmodified.
        for (; i-- > output->capacity; ) {
          swarm_interfaces__action__StringListSend_Goal__fini(&output->data[i]);
        }
        return false;
      }
    }
    output->capacity = input->size;
  }
  output->size = input->size;
  for (size_t i = 0; i < input->size; ++i) {
    if (!swarm_interfaces__action__StringListSend_Goal__copy(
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
swarm_interfaces__action__StringListSend_Result__init(swarm_interfaces__action__StringListSend_Result * msg)
{
  if (!msg) {
    return false;
  }
  // result
  if (!rosidl_runtime_c__String__init(&msg->result)) {
    swarm_interfaces__action__StringListSend_Result__fini(msg);
    return false;
  }
  return true;
}

void
swarm_interfaces__action__StringListSend_Result__fini(swarm_interfaces__action__StringListSend_Result * msg)
{
  if (!msg) {
    return;
  }
  // result
  rosidl_runtime_c__String__fini(&msg->result);
}

bool
swarm_interfaces__action__StringListSend_Result__are_equal(const swarm_interfaces__action__StringListSend_Result * lhs, const swarm_interfaces__action__StringListSend_Result * rhs)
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
swarm_interfaces__action__StringListSend_Result__copy(
  const swarm_interfaces__action__StringListSend_Result * input,
  swarm_interfaces__action__StringListSend_Result * output)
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

swarm_interfaces__action__StringListSend_Result *
swarm_interfaces__action__StringListSend_Result__create()
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  swarm_interfaces__action__StringListSend_Result * msg = (swarm_interfaces__action__StringListSend_Result *)allocator.allocate(sizeof(swarm_interfaces__action__StringListSend_Result), allocator.state);
  if (!msg) {
    return NULL;
  }
  memset(msg, 0, sizeof(swarm_interfaces__action__StringListSend_Result));
  bool success = swarm_interfaces__action__StringListSend_Result__init(msg);
  if (!success) {
    allocator.deallocate(msg, allocator.state);
    return NULL;
  }
  return msg;
}

void
swarm_interfaces__action__StringListSend_Result__destroy(swarm_interfaces__action__StringListSend_Result * msg)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (msg) {
    swarm_interfaces__action__StringListSend_Result__fini(msg);
  }
  allocator.deallocate(msg, allocator.state);
}


bool
swarm_interfaces__action__StringListSend_Result__Sequence__init(swarm_interfaces__action__StringListSend_Result__Sequence * array, size_t size)
{
  if (!array) {
    return false;
  }
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  swarm_interfaces__action__StringListSend_Result * data = NULL;

  if (size) {
    data = (swarm_interfaces__action__StringListSend_Result *)allocator.zero_allocate(size, sizeof(swarm_interfaces__action__StringListSend_Result), allocator.state);
    if (!data) {
      return false;
    }
    // initialize all array elements
    size_t i;
    for (i = 0; i < size; ++i) {
      bool success = swarm_interfaces__action__StringListSend_Result__init(&data[i]);
      if (!success) {
        break;
      }
    }
    if (i < size) {
      // if initialization failed finalize the already initialized array elements
      for (; i > 0; --i) {
        swarm_interfaces__action__StringListSend_Result__fini(&data[i - 1]);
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
swarm_interfaces__action__StringListSend_Result__Sequence__fini(swarm_interfaces__action__StringListSend_Result__Sequence * array)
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
      swarm_interfaces__action__StringListSend_Result__fini(&array->data[i]);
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

swarm_interfaces__action__StringListSend_Result__Sequence *
swarm_interfaces__action__StringListSend_Result__Sequence__create(size_t size)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  swarm_interfaces__action__StringListSend_Result__Sequence * array = (swarm_interfaces__action__StringListSend_Result__Sequence *)allocator.allocate(sizeof(swarm_interfaces__action__StringListSend_Result__Sequence), allocator.state);
  if (!array) {
    return NULL;
  }
  bool success = swarm_interfaces__action__StringListSend_Result__Sequence__init(array, size);
  if (!success) {
    allocator.deallocate(array, allocator.state);
    return NULL;
  }
  return array;
}

void
swarm_interfaces__action__StringListSend_Result__Sequence__destroy(swarm_interfaces__action__StringListSend_Result__Sequence * array)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (array) {
    swarm_interfaces__action__StringListSend_Result__Sequence__fini(array);
  }
  allocator.deallocate(array, allocator.state);
}

bool
swarm_interfaces__action__StringListSend_Result__Sequence__are_equal(const swarm_interfaces__action__StringListSend_Result__Sequence * lhs, const swarm_interfaces__action__StringListSend_Result__Sequence * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  if (lhs->size != rhs->size) {
    return false;
  }
  for (size_t i = 0; i < lhs->size; ++i) {
    if (!swarm_interfaces__action__StringListSend_Result__are_equal(&(lhs->data[i]), &(rhs->data[i]))) {
      return false;
    }
  }
  return true;
}

bool
swarm_interfaces__action__StringListSend_Result__Sequence__copy(
  const swarm_interfaces__action__StringListSend_Result__Sequence * input,
  swarm_interfaces__action__StringListSend_Result__Sequence * output)
{
  if (!input || !output) {
    return false;
  }
  if (output->capacity < input->size) {
    const size_t allocation_size =
      input->size * sizeof(swarm_interfaces__action__StringListSend_Result);
    rcutils_allocator_t allocator = rcutils_get_default_allocator();
    swarm_interfaces__action__StringListSend_Result * data =
      (swarm_interfaces__action__StringListSend_Result *)allocator.reallocate(
      output->data, allocation_size, allocator.state);
    if (!data) {
      return false;
    }
    // If reallocation succeeded, memory may or may not have been moved
    // to fulfill the allocation request, invalidating output->data.
    output->data = data;
    for (size_t i = output->capacity; i < input->size; ++i) {
      if (!swarm_interfaces__action__StringListSend_Result__init(&output->data[i])) {
        // If initialization of any new item fails, roll back
        // all previously initialized items. Existing items
        // in output are to be left unmodified.
        for (; i-- > output->capacity; ) {
          swarm_interfaces__action__StringListSend_Result__fini(&output->data[i]);
        }
        return false;
      }
    }
    output->capacity = input->size;
  }
  output->size = input->size;
  for (size_t i = 0; i < input->size; ++i) {
    if (!swarm_interfaces__action__StringListSend_Result__copy(
        &(input->data[i]), &(output->data[i])))
    {
      return false;
    }
  }
  return true;
}


// Include directives for member types
// Member `feedback`
// already included above
// #include "rosidl_runtime_c/string_functions.h"

bool
swarm_interfaces__action__StringListSend_Feedback__init(swarm_interfaces__action__StringListSend_Feedback * msg)
{
  if (!msg) {
    return false;
  }
  // feedback
  if (!rosidl_runtime_c__String__init(&msg->feedback)) {
    swarm_interfaces__action__StringListSend_Feedback__fini(msg);
    return false;
  }
  return true;
}

void
swarm_interfaces__action__StringListSend_Feedback__fini(swarm_interfaces__action__StringListSend_Feedback * msg)
{
  if (!msg) {
    return;
  }
  // feedback
  rosidl_runtime_c__String__fini(&msg->feedback);
}

bool
swarm_interfaces__action__StringListSend_Feedback__are_equal(const swarm_interfaces__action__StringListSend_Feedback * lhs, const swarm_interfaces__action__StringListSend_Feedback * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  // feedback
  if (!rosidl_runtime_c__String__are_equal(
      &(lhs->feedback), &(rhs->feedback)))
  {
    return false;
  }
  return true;
}

bool
swarm_interfaces__action__StringListSend_Feedback__copy(
  const swarm_interfaces__action__StringListSend_Feedback * input,
  swarm_interfaces__action__StringListSend_Feedback * output)
{
  if (!input || !output) {
    return false;
  }
  // feedback
  if (!rosidl_runtime_c__String__copy(
      &(input->feedback), &(output->feedback)))
  {
    return false;
  }
  return true;
}

swarm_interfaces__action__StringListSend_Feedback *
swarm_interfaces__action__StringListSend_Feedback__create()
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  swarm_interfaces__action__StringListSend_Feedback * msg = (swarm_interfaces__action__StringListSend_Feedback *)allocator.allocate(sizeof(swarm_interfaces__action__StringListSend_Feedback), allocator.state);
  if (!msg) {
    return NULL;
  }
  memset(msg, 0, sizeof(swarm_interfaces__action__StringListSend_Feedback));
  bool success = swarm_interfaces__action__StringListSend_Feedback__init(msg);
  if (!success) {
    allocator.deallocate(msg, allocator.state);
    return NULL;
  }
  return msg;
}

void
swarm_interfaces__action__StringListSend_Feedback__destroy(swarm_interfaces__action__StringListSend_Feedback * msg)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (msg) {
    swarm_interfaces__action__StringListSend_Feedback__fini(msg);
  }
  allocator.deallocate(msg, allocator.state);
}


bool
swarm_interfaces__action__StringListSend_Feedback__Sequence__init(swarm_interfaces__action__StringListSend_Feedback__Sequence * array, size_t size)
{
  if (!array) {
    return false;
  }
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  swarm_interfaces__action__StringListSend_Feedback * data = NULL;

  if (size) {
    data = (swarm_interfaces__action__StringListSend_Feedback *)allocator.zero_allocate(size, sizeof(swarm_interfaces__action__StringListSend_Feedback), allocator.state);
    if (!data) {
      return false;
    }
    // initialize all array elements
    size_t i;
    for (i = 0; i < size; ++i) {
      bool success = swarm_interfaces__action__StringListSend_Feedback__init(&data[i]);
      if (!success) {
        break;
      }
    }
    if (i < size) {
      // if initialization failed finalize the already initialized array elements
      for (; i > 0; --i) {
        swarm_interfaces__action__StringListSend_Feedback__fini(&data[i - 1]);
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
swarm_interfaces__action__StringListSend_Feedback__Sequence__fini(swarm_interfaces__action__StringListSend_Feedback__Sequence * array)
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
      swarm_interfaces__action__StringListSend_Feedback__fini(&array->data[i]);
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

swarm_interfaces__action__StringListSend_Feedback__Sequence *
swarm_interfaces__action__StringListSend_Feedback__Sequence__create(size_t size)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  swarm_interfaces__action__StringListSend_Feedback__Sequence * array = (swarm_interfaces__action__StringListSend_Feedback__Sequence *)allocator.allocate(sizeof(swarm_interfaces__action__StringListSend_Feedback__Sequence), allocator.state);
  if (!array) {
    return NULL;
  }
  bool success = swarm_interfaces__action__StringListSend_Feedback__Sequence__init(array, size);
  if (!success) {
    allocator.deallocate(array, allocator.state);
    return NULL;
  }
  return array;
}

void
swarm_interfaces__action__StringListSend_Feedback__Sequence__destroy(swarm_interfaces__action__StringListSend_Feedback__Sequence * array)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (array) {
    swarm_interfaces__action__StringListSend_Feedback__Sequence__fini(array);
  }
  allocator.deallocate(array, allocator.state);
}

bool
swarm_interfaces__action__StringListSend_Feedback__Sequence__are_equal(const swarm_interfaces__action__StringListSend_Feedback__Sequence * lhs, const swarm_interfaces__action__StringListSend_Feedback__Sequence * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  if (lhs->size != rhs->size) {
    return false;
  }
  for (size_t i = 0; i < lhs->size; ++i) {
    if (!swarm_interfaces__action__StringListSend_Feedback__are_equal(&(lhs->data[i]), &(rhs->data[i]))) {
      return false;
    }
  }
  return true;
}

bool
swarm_interfaces__action__StringListSend_Feedback__Sequence__copy(
  const swarm_interfaces__action__StringListSend_Feedback__Sequence * input,
  swarm_interfaces__action__StringListSend_Feedback__Sequence * output)
{
  if (!input || !output) {
    return false;
  }
  if (output->capacity < input->size) {
    const size_t allocation_size =
      input->size * sizeof(swarm_interfaces__action__StringListSend_Feedback);
    rcutils_allocator_t allocator = rcutils_get_default_allocator();
    swarm_interfaces__action__StringListSend_Feedback * data =
      (swarm_interfaces__action__StringListSend_Feedback *)allocator.reallocate(
      output->data, allocation_size, allocator.state);
    if (!data) {
      return false;
    }
    // If reallocation succeeded, memory may or may not have been moved
    // to fulfill the allocation request, invalidating output->data.
    output->data = data;
    for (size_t i = output->capacity; i < input->size; ++i) {
      if (!swarm_interfaces__action__StringListSend_Feedback__init(&output->data[i])) {
        // If initialization of any new item fails, roll back
        // all previously initialized items. Existing items
        // in output are to be left unmodified.
        for (; i-- > output->capacity; ) {
          swarm_interfaces__action__StringListSend_Feedback__fini(&output->data[i]);
        }
        return false;
      }
    }
    output->capacity = input->size;
  }
  output->size = input->size;
  for (size_t i = 0; i < input->size; ++i) {
    if (!swarm_interfaces__action__StringListSend_Feedback__copy(
        &(input->data[i]), &(output->data[i])))
    {
      return false;
    }
  }
  return true;
}


// Include directives for member types
// Member `goal_id`
#include "unique_identifier_msgs/msg/detail/uuid__functions.h"
// Member `goal`
// already included above
// #include "swarm_interfaces/action/detail/string_list_send__functions.h"

bool
swarm_interfaces__action__StringListSend_SendGoal_Request__init(swarm_interfaces__action__StringListSend_SendGoal_Request * msg)
{
  if (!msg) {
    return false;
  }
  // goal_id
  if (!unique_identifier_msgs__msg__UUID__init(&msg->goal_id)) {
    swarm_interfaces__action__StringListSend_SendGoal_Request__fini(msg);
    return false;
  }
  // goal
  if (!swarm_interfaces__action__StringListSend_Goal__init(&msg->goal)) {
    swarm_interfaces__action__StringListSend_SendGoal_Request__fini(msg);
    return false;
  }
  return true;
}

void
swarm_interfaces__action__StringListSend_SendGoal_Request__fini(swarm_interfaces__action__StringListSend_SendGoal_Request * msg)
{
  if (!msg) {
    return;
  }
  // goal_id
  unique_identifier_msgs__msg__UUID__fini(&msg->goal_id);
  // goal
  swarm_interfaces__action__StringListSend_Goal__fini(&msg->goal);
}

bool
swarm_interfaces__action__StringListSend_SendGoal_Request__are_equal(const swarm_interfaces__action__StringListSend_SendGoal_Request * lhs, const swarm_interfaces__action__StringListSend_SendGoal_Request * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  // goal_id
  if (!unique_identifier_msgs__msg__UUID__are_equal(
      &(lhs->goal_id), &(rhs->goal_id)))
  {
    return false;
  }
  // goal
  if (!swarm_interfaces__action__StringListSend_Goal__are_equal(
      &(lhs->goal), &(rhs->goal)))
  {
    return false;
  }
  return true;
}

bool
swarm_interfaces__action__StringListSend_SendGoal_Request__copy(
  const swarm_interfaces__action__StringListSend_SendGoal_Request * input,
  swarm_interfaces__action__StringListSend_SendGoal_Request * output)
{
  if (!input || !output) {
    return false;
  }
  // goal_id
  if (!unique_identifier_msgs__msg__UUID__copy(
      &(input->goal_id), &(output->goal_id)))
  {
    return false;
  }
  // goal
  if (!swarm_interfaces__action__StringListSend_Goal__copy(
      &(input->goal), &(output->goal)))
  {
    return false;
  }
  return true;
}

swarm_interfaces__action__StringListSend_SendGoal_Request *
swarm_interfaces__action__StringListSend_SendGoal_Request__create()
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  swarm_interfaces__action__StringListSend_SendGoal_Request * msg = (swarm_interfaces__action__StringListSend_SendGoal_Request *)allocator.allocate(sizeof(swarm_interfaces__action__StringListSend_SendGoal_Request), allocator.state);
  if (!msg) {
    return NULL;
  }
  memset(msg, 0, sizeof(swarm_interfaces__action__StringListSend_SendGoal_Request));
  bool success = swarm_interfaces__action__StringListSend_SendGoal_Request__init(msg);
  if (!success) {
    allocator.deallocate(msg, allocator.state);
    return NULL;
  }
  return msg;
}

void
swarm_interfaces__action__StringListSend_SendGoal_Request__destroy(swarm_interfaces__action__StringListSend_SendGoal_Request * msg)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (msg) {
    swarm_interfaces__action__StringListSend_SendGoal_Request__fini(msg);
  }
  allocator.deallocate(msg, allocator.state);
}


bool
swarm_interfaces__action__StringListSend_SendGoal_Request__Sequence__init(swarm_interfaces__action__StringListSend_SendGoal_Request__Sequence * array, size_t size)
{
  if (!array) {
    return false;
  }
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  swarm_interfaces__action__StringListSend_SendGoal_Request * data = NULL;

  if (size) {
    data = (swarm_interfaces__action__StringListSend_SendGoal_Request *)allocator.zero_allocate(size, sizeof(swarm_interfaces__action__StringListSend_SendGoal_Request), allocator.state);
    if (!data) {
      return false;
    }
    // initialize all array elements
    size_t i;
    for (i = 0; i < size; ++i) {
      bool success = swarm_interfaces__action__StringListSend_SendGoal_Request__init(&data[i]);
      if (!success) {
        break;
      }
    }
    if (i < size) {
      // if initialization failed finalize the already initialized array elements
      for (; i > 0; --i) {
        swarm_interfaces__action__StringListSend_SendGoal_Request__fini(&data[i - 1]);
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
swarm_interfaces__action__StringListSend_SendGoal_Request__Sequence__fini(swarm_interfaces__action__StringListSend_SendGoal_Request__Sequence * array)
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
      swarm_interfaces__action__StringListSend_SendGoal_Request__fini(&array->data[i]);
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

swarm_interfaces__action__StringListSend_SendGoal_Request__Sequence *
swarm_interfaces__action__StringListSend_SendGoal_Request__Sequence__create(size_t size)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  swarm_interfaces__action__StringListSend_SendGoal_Request__Sequence * array = (swarm_interfaces__action__StringListSend_SendGoal_Request__Sequence *)allocator.allocate(sizeof(swarm_interfaces__action__StringListSend_SendGoal_Request__Sequence), allocator.state);
  if (!array) {
    return NULL;
  }
  bool success = swarm_interfaces__action__StringListSend_SendGoal_Request__Sequence__init(array, size);
  if (!success) {
    allocator.deallocate(array, allocator.state);
    return NULL;
  }
  return array;
}

void
swarm_interfaces__action__StringListSend_SendGoal_Request__Sequence__destroy(swarm_interfaces__action__StringListSend_SendGoal_Request__Sequence * array)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (array) {
    swarm_interfaces__action__StringListSend_SendGoal_Request__Sequence__fini(array);
  }
  allocator.deallocate(array, allocator.state);
}

bool
swarm_interfaces__action__StringListSend_SendGoal_Request__Sequence__are_equal(const swarm_interfaces__action__StringListSend_SendGoal_Request__Sequence * lhs, const swarm_interfaces__action__StringListSend_SendGoal_Request__Sequence * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  if (lhs->size != rhs->size) {
    return false;
  }
  for (size_t i = 0; i < lhs->size; ++i) {
    if (!swarm_interfaces__action__StringListSend_SendGoal_Request__are_equal(&(lhs->data[i]), &(rhs->data[i]))) {
      return false;
    }
  }
  return true;
}

bool
swarm_interfaces__action__StringListSend_SendGoal_Request__Sequence__copy(
  const swarm_interfaces__action__StringListSend_SendGoal_Request__Sequence * input,
  swarm_interfaces__action__StringListSend_SendGoal_Request__Sequence * output)
{
  if (!input || !output) {
    return false;
  }
  if (output->capacity < input->size) {
    const size_t allocation_size =
      input->size * sizeof(swarm_interfaces__action__StringListSend_SendGoal_Request);
    rcutils_allocator_t allocator = rcutils_get_default_allocator();
    swarm_interfaces__action__StringListSend_SendGoal_Request * data =
      (swarm_interfaces__action__StringListSend_SendGoal_Request *)allocator.reallocate(
      output->data, allocation_size, allocator.state);
    if (!data) {
      return false;
    }
    // If reallocation succeeded, memory may or may not have been moved
    // to fulfill the allocation request, invalidating output->data.
    output->data = data;
    for (size_t i = output->capacity; i < input->size; ++i) {
      if (!swarm_interfaces__action__StringListSend_SendGoal_Request__init(&output->data[i])) {
        // If initialization of any new item fails, roll back
        // all previously initialized items. Existing items
        // in output are to be left unmodified.
        for (; i-- > output->capacity; ) {
          swarm_interfaces__action__StringListSend_SendGoal_Request__fini(&output->data[i]);
        }
        return false;
      }
    }
    output->capacity = input->size;
  }
  output->size = input->size;
  for (size_t i = 0; i < input->size; ++i) {
    if (!swarm_interfaces__action__StringListSend_SendGoal_Request__copy(
        &(input->data[i]), &(output->data[i])))
    {
      return false;
    }
  }
  return true;
}


// Include directives for member types
// Member `stamp`
#include "builtin_interfaces/msg/detail/time__functions.h"

bool
swarm_interfaces__action__StringListSend_SendGoal_Response__init(swarm_interfaces__action__StringListSend_SendGoal_Response * msg)
{
  if (!msg) {
    return false;
  }
  // accepted
  // stamp
  if (!builtin_interfaces__msg__Time__init(&msg->stamp)) {
    swarm_interfaces__action__StringListSend_SendGoal_Response__fini(msg);
    return false;
  }
  return true;
}

void
swarm_interfaces__action__StringListSend_SendGoal_Response__fini(swarm_interfaces__action__StringListSend_SendGoal_Response * msg)
{
  if (!msg) {
    return;
  }
  // accepted
  // stamp
  builtin_interfaces__msg__Time__fini(&msg->stamp);
}

bool
swarm_interfaces__action__StringListSend_SendGoal_Response__are_equal(const swarm_interfaces__action__StringListSend_SendGoal_Response * lhs, const swarm_interfaces__action__StringListSend_SendGoal_Response * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  // accepted
  if (lhs->accepted != rhs->accepted) {
    return false;
  }
  // stamp
  if (!builtin_interfaces__msg__Time__are_equal(
      &(lhs->stamp), &(rhs->stamp)))
  {
    return false;
  }
  return true;
}

bool
swarm_interfaces__action__StringListSend_SendGoal_Response__copy(
  const swarm_interfaces__action__StringListSend_SendGoal_Response * input,
  swarm_interfaces__action__StringListSend_SendGoal_Response * output)
{
  if (!input || !output) {
    return false;
  }
  // accepted
  output->accepted = input->accepted;
  // stamp
  if (!builtin_interfaces__msg__Time__copy(
      &(input->stamp), &(output->stamp)))
  {
    return false;
  }
  return true;
}

swarm_interfaces__action__StringListSend_SendGoal_Response *
swarm_interfaces__action__StringListSend_SendGoal_Response__create()
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  swarm_interfaces__action__StringListSend_SendGoal_Response * msg = (swarm_interfaces__action__StringListSend_SendGoal_Response *)allocator.allocate(sizeof(swarm_interfaces__action__StringListSend_SendGoal_Response), allocator.state);
  if (!msg) {
    return NULL;
  }
  memset(msg, 0, sizeof(swarm_interfaces__action__StringListSend_SendGoal_Response));
  bool success = swarm_interfaces__action__StringListSend_SendGoal_Response__init(msg);
  if (!success) {
    allocator.deallocate(msg, allocator.state);
    return NULL;
  }
  return msg;
}

void
swarm_interfaces__action__StringListSend_SendGoal_Response__destroy(swarm_interfaces__action__StringListSend_SendGoal_Response * msg)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (msg) {
    swarm_interfaces__action__StringListSend_SendGoal_Response__fini(msg);
  }
  allocator.deallocate(msg, allocator.state);
}


bool
swarm_interfaces__action__StringListSend_SendGoal_Response__Sequence__init(swarm_interfaces__action__StringListSend_SendGoal_Response__Sequence * array, size_t size)
{
  if (!array) {
    return false;
  }
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  swarm_interfaces__action__StringListSend_SendGoal_Response * data = NULL;

  if (size) {
    data = (swarm_interfaces__action__StringListSend_SendGoal_Response *)allocator.zero_allocate(size, sizeof(swarm_interfaces__action__StringListSend_SendGoal_Response), allocator.state);
    if (!data) {
      return false;
    }
    // initialize all array elements
    size_t i;
    for (i = 0; i < size; ++i) {
      bool success = swarm_interfaces__action__StringListSend_SendGoal_Response__init(&data[i]);
      if (!success) {
        break;
      }
    }
    if (i < size) {
      // if initialization failed finalize the already initialized array elements
      for (; i > 0; --i) {
        swarm_interfaces__action__StringListSend_SendGoal_Response__fini(&data[i - 1]);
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
swarm_interfaces__action__StringListSend_SendGoal_Response__Sequence__fini(swarm_interfaces__action__StringListSend_SendGoal_Response__Sequence * array)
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
      swarm_interfaces__action__StringListSend_SendGoal_Response__fini(&array->data[i]);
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

swarm_interfaces__action__StringListSend_SendGoal_Response__Sequence *
swarm_interfaces__action__StringListSend_SendGoal_Response__Sequence__create(size_t size)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  swarm_interfaces__action__StringListSend_SendGoal_Response__Sequence * array = (swarm_interfaces__action__StringListSend_SendGoal_Response__Sequence *)allocator.allocate(sizeof(swarm_interfaces__action__StringListSend_SendGoal_Response__Sequence), allocator.state);
  if (!array) {
    return NULL;
  }
  bool success = swarm_interfaces__action__StringListSend_SendGoal_Response__Sequence__init(array, size);
  if (!success) {
    allocator.deallocate(array, allocator.state);
    return NULL;
  }
  return array;
}

void
swarm_interfaces__action__StringListSend_SendGoal_Response__Sequence__destroy(swarm_interfaces__action__StringListSend_SendGoal_Response__Sequence * array)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (array) {
    swarm_interfaces__action__StringListSend_SendGoal_Response__Sequence__fini(array);
  }
  allocator.deallocate(array, allocator.state);
}

bool
swarm_interfaces__action__StringListSend_SendGoal_Response__Sequence__are_equal(const swarm_interfaces__action__StringListSend_SendGoal_Response__Sequence * lhs, const swarm_interfaces__action__StringListSend_SendGoal_Response__Sequence * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  if (lhs->size != rhs->size) {
    return false;
  }
  for (size_t i = 0; i < lhs->size; ++i) {
    if (!swarm_interfaces__action__StringListSend_SendGoal_Response__are_equal(&(lhs->data[i]), &(rhs->data[i]))) {
      return false;
    }
  }
  return true;
}

bool
swarm_interfaces__action__StringListSend_SendGoal_Response__Sequence__copy(
  const swarm_interfaces__action__StringListSend_SendGoal_Response__Sequence * input,
  swarm_interfaces__action__StringListSend_SendGoal_Response__Sequence * output)
{
  if (!input || !output) {
    return false;
  }
  if (output->capacity < input->size) {
    const size_t allocation_size =
      input->size * sizeof(swarm_interfaces__action__StringListSend_SendGoal_Response);
    rcutils_allocator_t allocator = rcutils_get_default_allocator();
    swarm_interfaces__action__StringListSend_SendGoal_Response * data =
      (swarm_interfaces__action__StringListSend_SendGoal_Response *)allocator.reallocate(
      output->data, allocation_size, allocator.state);
    if (!data) {
      return false;
    }
    // If reallocation succeeded, memory may or may not have been moved
    // to fulfill the allocation request, invalidating output->data.
    output->data = data;
    for (size_t i = output->capacity; i < input->size; ++i) {
      if (!swarm_interfaces__action__StringListSend_SendGoal_Response__init(&output->data[i])) {
        // If initialization of any new item fails, roll back
        // all previously initialized items. Existing items
        // in output are to be left unmodified.
        for (; i-- > output->capacity; ) {
          swarm_interfaces__action__StringListSend_SendGoal_Response__fini(&output->data[i]);
        }
        return false;
      }
    }
    output->capacity = input->size;
  }
  output->size = input->size;
  for (size_t i = 0; i < input->size; ++i) {
    if (!swarm_interfaces__action__StringListSend_SendGoal_Response__copy(
        &(input->data[i]), &(output->data[i])))
    {
      return false;
    }
  }
  return true;
}


// Include directives for member types
// Member `goal_id`
// already included above
// #include "unique_identifier_msgs/msg/detail/uuid__functions.h"

bool
swarm_interfaces__action__StringListSend_GetResult_Request__init(swarm_interfaces__action__StringListSend_GetResult_Request * msg)
{
  if (!msg) {
    return false;
  }
  // goal_id
  if (!unique_identifier_msgs__msg__UUID__init(&msg->goal_id)) {
    swarm_interfaces__action__StringListSend_GetResult_Request__fini(msg);
    return false;
  }
  return true;
}

void
swarm_interfaces__action__StringListSend_GetResult_Request__fini(swarm_interfaces__action__StringListSend_GetResult_Request * msg)
{
  if (!msg) {
    return;
  }
  // goal_id
  unique_identifier_msgs__msg__UUID__fini(&msg->goal_id);
}

bool
swarm_interfaces__action__StringListSend_GetResult_Request__are_equal(const swarm_interfaces__action__StringListSend_GetResult_Request * lhs, const swarm_interfaces__action__StringListSend_GetResult_Request * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  // goal_id
  if (!unique_identifier_msgs__msg__UUID__are_equal(
      &(lhs->goal_id), &(rhs->goal_id)))
  {
    return false;
  }
  return true;
}

bool
swarm_interfaces__action__StringListSend_GetResult_Request__copy(
  const swarm_interfaces__action__StringListSend_GetResult_Request * input,
  swarm_interfaces__action__StringListSend_GetResult_Request * output)
{
  if (!input || !output) {
    return false;
  }
  // goal_id
  if (!unique_identifier_msgs__msg__UUID__copy(
      &(input->goal_id), &(output->goal_id)))
  {
    return false;
  }
  return true;
}

swarm_interfaces__action__StringListSend_GetResult_Request *
swarm_interfaces__action__StringListSend_GetResult_Request__create()
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  swarm_interfaces__action__StringListSend_GetResult_Request * msg = (swarm_interfaces__action__StringListSend_GetResult_Request *)allocator.allocate(sizeof(swarm_interfaces__action__StringListSend_GetResult_Request), allocator.state);
  if (!msg) {
    return NULL;
  }
  memset(msg, 0, sizeof(swarm_interfaces__action__StringListSend_GetResult_Request));
  bool success = swarm_interfaces__action__StringListSend_GetResult_Request__init(msg);
  if (!success) {
    allocator.deallocate(msg, allocator.state);
    return NULL;
  }
  return msg;
}

void
swarm_interfaces__action__StringListSend_GetResult_Request__destroy(swarm_interfaces__action__StringListSend_GetResult_Request * msg)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (msg) {
    swarm_interfaces__action__StringListSend_GetResult_Request__fini(msg);
  }
  allocator.deallocate(msg, allocator.state);
}


bool
swarm_interfaces__action__StringListSend_GetResult_Request__Sequence__init(swarm_interfaces__action__StringListSend_GetResult_Request__Sequence * array, size_t size)
{
  if (!array) {
    return false;
  }
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  swarm_interfaces__action__StringListSend_GetResult_Request * data = NULL;

  if (size) {
    data = (swarm_interfaces__action__StringListSend_GetResult_Request *)allocator.zero_allocate(size, sizeof(swarm_interfaces__action__StringListSend_GetResult_Request), allocator.state);
    if (!data) {
      return false;
    }
    // initialize all array elements
    size_t i;
    for (i = 0; i < size; ++i) {
      bool success = swarm_interfaces__action__StringListSend_GetResult_Request__init(&data[i]);
      if (!success) {
        break;
      }
    }
    if (i < size) {
      // if initialization failed finalize the already initialized array elements
      for (; i > 0; --i) {
        swarm_interfaces__action__StringListSend_GetResult_Request__fini(&data[i - 1]);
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
swarm_interfaces__action__StringListSend_GetResult_Request__Sequence__fini(swarm_interfaces__action__StringListSend_GetResult_Request__Sequence * array)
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
      swarm_interfaces__action__StringListSend_GetResult_Request__fini(&array->data[i]);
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

swarm_interfaces__action__StringListSend_GetResult_Request__Sequence *
swarm_interfaces__action__StringListSend_GetResult_Request__Sequence__create(size_t size)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  swarm_interfaces__action__StringListSend_GetResult_Request__Sequence * array = (swarm_interfaces__action__StringListSend_GetResult_Request__Sequence *)allocator.allocate(sizeof(swarm_interfaces__action__StringListSend_GetResult_Request__Sequence), allocator.state);
  if (!array) {
    return NULL;
  }
  bool success = swarm_interfaces__action__StringListSend_GetResult_Request__Sequence__init(array, size);
  if (!success) {
    allocator.deallocate(array, allocator.state);
    return NULL;
  }
  return array;
}

void
swarm_interfaces__action__StringListSend_GetResult_Request__Sequence__destroy(swarm_interfaces__action__StringListSend_GetResult_Request__Sequence * array)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (array) {
    swarm_interfaces__action__StringListSend_GetResult_Request__Sequence__fini(array);
  }
  allocator.deallocate(array, allocator.state);
}

bool
swarm_interfaces__action__StringListSend_GetResult_Request__Sequence__are_equal(const swarm_interfaces__action__StringListSend_GetResult_Request__Sequence * lhs, const swarm_interfaces__action__StringListSend_GetResult_Request__Sequence * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  if (lhs->size != rhs->size) {
    return false;
  }
  for (size_t i = 0; i < lhs->size; ++i) {
    if (!swarm_interfaces__action__StringListSend_GetResult_Request__are_equal(&(lhs->data[i]), &(rhs->data[i]))) {
      return false;
    }
  }
  return true;
}

bool
swarm_interfaces__action__StringListSend_GetResult_Request__Sequence__copy(
  const swarm_interfaces__action__StringListSend_GetResult_Request__Sequence * input,
  swarm_interfaces__action__StringListSend_GetResult_Request__Sequence * output)
{
  if (!input || !output) {
    return false;
  }
  if (output->capacity < input->size) {
    const size_t allocation_size =
      input->size * sizeof(swarm_interfaces__action__StringListSend_GetResult_Request);
    rcutils_allocator_t allocator = rcutils_get_default_allocator();
    swarm_interfaces__action__StringListSend_GetResult_Request * data =
      (swarm_interfaces__action__StringListSend_GetResult_Request *)allocator.reallocate(
      output->data, allocation_size, allocator.state);
    if (!data) {
      return false;
    }
    // If reallocation succeeded, memory may or may not have been moved
    // to fulfill the allocation request, invalidating output->data.
    output->data = data;
    for (size_t i = output->capacity; i < input->size; ++i) {
      if (!swarm_interfaces__action__StringListSend_GetResult_Request__init(&output->data[i])) {
        // If initialization of any new item fails, roll back
        // all previously initialized items. Existing items
        // in output are to be left unmodified.
        for (; i-- > output->capacity; ) {
          swarm_interfaces__action__StringListSend_GetResult_Request__fini(&output->data[i]);
        }
        return false;
      }
    }
    output->capacity = input->size;
  }
  output->size = input->size;
  for (size_t i = 0; i < input->size; ++i) {
    if (!swarm_interfaces__action__StringListSend_GetResult_Request__copy(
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
// #include "swarm_interfaces/action/detail/string_list_send__functions.h"

bool
swarm_interfaces__action__StringListSend_GetResult_Response__init(swarm_interfaces__action__StringListSend_GetResult_Response * msg)
{
  if (!msg) {
    return false;
  }
  // status
  // result
  if (!swarm_interfaces__action__StringListSend_Result__init(&msg->result)) {
    swarm_interfaces__action__StringListSend_GetResult_Response__fini(msg);
    return false;
  }
  return true;
}

void
swarm_interfaces__action__StringListSend_GetResult_Response__fini(swarm_interfaces__action__StringListSend_GetResult_Response * msg)
{
  if (!msg) {
    return;
  }
  // status
  // result
  swarm_interfaces__action__StringListSend_Result__fini(&msg->result);
}

bool
swarm_interfaces__action__StringListSend_GetResult_Response__are_equal(const swarm_interfaces__action__StringListSend_GetResult_Response * lhs, const swarm_interfaces__action__StringListSend_GetResult_Response * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  // status
  if (lhs->status != rhs->status) {
    return false;
  }
  // result
  if (!swarm_interfaces__action__StringListSend_Result__are_equal(
      &(lhs->result), &(rhs->result)))
  {
    return false;
  }
  return true;
}

bool
swarm_interfaces__action__StringListSend_GetResult_Response__copy(
  const swarm_interfaces__action__StringListSend_GetResult_Response * input,
  swarm_interfaces__action__StringListSend_GetResult_Response * output)
{
  if (!input || !output) {
    return false;
  }
  // status
  output->status = input->status;
  // result
  if (!swarm_interfaces__action__StringListSend_Result__copy(
      &(input->result), &(output->result)))
  {
    return false;
  }
  return true;
}

swarm_interfaces__action__StringListSend_GetResult_Response *
swarm_interfaces__action__StringListSend_GetResult_Response__create()
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  swarm_interfaces__action__StringListSend_GetResult_Response * msg = (swarm_interfaces__action__StringListSend_GetResult_Response *)allocator.allocate(sizeof(swarm_interfaces__action__StringListSend_GetResult_Response), allocator.state);
  if (!msg) {
    return NULL;
  }
  memset(msg, 0, sizeof(swarm_interfaces__action__StringListSend_GetResult_Response));
  bool success = swarm_interfaces__action__StringListSend_GetResult_Response__init(msg);
  if (!success) {
    allocator.deallocate(msg, allocator.state);
    return NULL;
  }
  return msg;
}

void
swarm_interfaces__action__StringListSend_GetResult_Response__destroy(swarm_interfaces__action__StringListSend_GetResult_Response * msg)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (msg) {
    swarm_interfaces__action__StringListSend_GetResult_Response__fini(msg);
  }
  allocator.deallocate(msg, allocator.state);
}


bool
swarm_interfaces__action__StringListSend_GetResult_Response__Sequence__init(swarm_interfaces__action__StringListSend_GetResult_Response__Sequence * array, size_t size)
{
  if (!array) {
    return false;
  }
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  swarm_interfaces__action__StringListSend_GetResult_Response * data = NULL;

  if (size) {
    data = (swarm_interfaces__action__StringListSend_GetResult_Response *)allocator.zero_allocate(size, sizeof(swarm_interfaces__action__StringListSend_GetResult_Response), allocator.state);
    if (!data) {
      return false;
    }
    // initialize all array elements
    size_t i;
    for (i = 0; i < size; ++i) {
      bool success = swarm_interfaces__action__StringListSend_GetResult_Response__init(&data[i]);
      if (!success) {
        break;
      }
    }
    if (i < size) {
      // if initialization failed finalize the already initialized array elements
      for (; i > 0; --i) {
        swarm_interfaces__action__StringListSend_GetResult_Response__fini(&data[i - 1]);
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
swarm_interfaces__action__StringListSend_GetResult_Response__Sequence__fini(swarm_interfaces__action__StringListSend_GetResult_Response__Sequence * array)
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
      swarm_interfaces__action__StringListSend_GetResult_Response__fini(&array->data[i]);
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

swarm_interfaces__action__StringListSend_GetResult_Response__Sequence *
swarm_interfaces__action__StringListSend_GetResult_Response__Sequence__create(size_t size)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  swarm_interfaces__action__StringListSend_GetResult_Response__Sequence * array = (swarm_interfaces__action__StringListSend_GetResult_Response__Sequence *)allocator.allocate(sizeof(swarm_interfaces__action__StringListSend_GetResult_Response__Sequence), allocator.state);
  if (!array) {
    return NULL;
  }
  bool success = swarm_interfaces__action__StringListSend_GetResult_Response__Sequence__init(array, size);
  if (!success) {
    allocator.deallocate(array, allocator.state);
    return NULL;
  }
  return array;
}

void
swarm_interfaces__action__StringListSend_GetResult_Response__Sequence__destroy(swarm_interfaces__action__StringListSend_GetResult_Response__Sequence * array)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (array) {
    swarm_interfaces__action__StringListSend_GetResult_Response__Sequence__fini(array);
  }
  allocator.deallocate(array, allocator.state);
}

bool
swarm_interfaces__action__StringListSend_GetResult_Response__Sequence__are_equal(const swarm_interfaces__action__StringListSend_GetResult_Response__Sequence * lhs, const swarm_interfaces__action__StringListSend_GetResult_Response__Sequence * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  if (lhs->size != rhs->size) {
    return false;
  }
  for (size_t i = 0; i < lhs->size; ++i) {
    if (!swarm_interfaces__action__StringListSend_GetResult_Response__are_equal(&(lhs->data[i]), &(rhs->data[i]))) {
      return false;
    }
  }
  return true;
}

bool
swarm_interfaces__action__StringListSend_GetResult_Response__Sequence__copy(
  const swarm_interfaces__action__StringListSend_GetResult_Response__Sequence * input,
  swarm_interfaces__action__StringListSend_GetResult_Response__Sequence * output)
{
  if (!input || !output) {
    return false;
  }
  if (output->capacity < input->size) {
    const size_t allocation_size =
      input->size * sizeof(swarm_interfaces__action__StringListSend_GetResult_Response);
    rcutils_allocator_t allocator = rcutils_get_default_allocator();
    swarm_interfaces__action__StringListSend_GetResult_Response * data =
      (swarm_interfaces__action__StringListSend_GetResult_Response *)allocator.reallocate(
      output->data, allocation_size, allocator.state);
    if (!data) {
      return false;
    }
    // If reallocation succeeded, memory may or may not have been moved
    // to fulfill the allocation request, invalidating output->data.
    output->data = data;
    for (size_t i = output->capacity; i < input->size; ++i) {
      if (!swarm_interfaces__action__StringListSend_GetResult_Response__init(&output->data[i])) {
        // If initialization of any new item fails, roll back
        // all previously initialized items. Existing items
        // in output are to be left unmodified.
        for (; i-- > output->capacity; ) {
          swarm_interfaces__action__StringListSend_GetResult_Response__fini(&output->data[i]);
        }
        return false;
      }
    }
    output->capacity = input->size;
  }
  output->size = input->size;
  for (size_t i = 0; i < input->size; ++i) {
    if (!swarm_interfaces__action__StringListSend_GetResult_Response__copy(
        &(input->data[i]), &(output->data[i])))
    {
      return false;
    }
  }
  return true;
}


// Include directives for member types
// Member `goal_id`
// already included above
// #include "unique_identifier_msgs/msg/detail/uuid__functions.h"
// Member `feedback`
// already included above
// #include "swarm_interfaces/action/detail/string_list_send__functions.h"

bool
swarm_interfaces__action__StringListSend_FeedbackMessage__init(swarm_interfaces__action__StringListSend_FeedbackMessage * msg)
{
  if (!msg) {
    return false;
  }
  // goal_id
  if (!unique_identifier_msgs__msg__UUID__init(&msg->goal_id)) {
    swarm_interfaces__action__StringListSend_FeedbackMessage__fini(msg);
    return false;
  }
  // feedback
  if (!swarm_interfaces__action__StringListSend_Feedback__init(&msg->feedback)) {
    swarm_interfaces__action__StringListSend_FeedbackMessage__fini(msg);
    return false;
  }
  return true;
}

void
swarm_interfaces__action__StringListSend_FeedbackMessage__fini(swarm_interfaces__action__StringListSend_FeedbackMessage * msg)
{
  if (!msg) {
    return;
  }
  // goal_id
  unique_identifier_msgs__msg__UUID__fini(&msg->goal_id);
  // feedback
  swarm_interfaces__action__StringListSend_Feedback__fini(&msg->feedback);
}

bool
swarm_interfaces__action__StringListSend_FeedbackMessage__are_equal(const swarm_interfaces__action__StringListSend_FeedbackMessage * lhs, const swarm_interfaces__action__StringListSend_FeedbackMessage * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  // goal_id
  if (!unique_identifier_msgs__msg__UUID__are_equal(
      &(lhs->goal_id), &(rhs->goal_id)))
  {
    return false;
  }
  // feedback
  if (!swarm_interfaces__action__StringListSend_Feedback__are_equal(
      &(lhs->feedback), &(rhs->feedback)))
  {
    return false;
  }
  return true;
}

bool
swarm_interfaces__action__StringListSend_FeedbackMessage__copy(
  const swarm_interfaces__action__StringListSend_FeedbackMessage * input,
  swarm_interfaces__action__StringListSend_FeedbackMessage * output)
{
  if (!input || !output) {
    return false;
  }
  // goal_id
  if (!unique_identifier_msgs__msg__UUID__copy(
      &(input->goal_id), &(output->goal_id)))
  {
    return false;
  }
  // feedback
  if (!swarm_interfaces__action__StringListSend_Feedback__copy(
      &(input->feedback), &(output->feedback)))
  {
    return false;
  }
  return true;
}

swarm_interfaces__action__StringListSend_FeedbackMessage *
swarm_interfaces__action__StringListSend_FeedbackMessage__create()
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  swarm_interfaces__action__StringListSend_FeedbackMessage * msg = (swarm_interfaces__action__StringListSend_FeedbackMessage *)allocator.allocate(sizeof(swarm_interfaces__action__StringListSend_FeedbackMessage), allocator.state);
  if (!msg) {
    return NULL;
  }
  memset(msg, 0, sizeof(swarm_interfaces__action__StringListSend_FeedbackMessage));
  bool success = swarm_interfaces__action__StringListSend_FeedbackMessage__init(msg);
  if (!success) {
    allocator.deallocate(msg, allocator.state);
    return NULL;
  }
  return msg;
}

void
swarm_interfaces__action__StringListSend_FeedbackMessage__destroy(swarm_interfaces__action__StringListSend_FeedbackMessage * msg)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (msg) {
    swarm_interfaces__action__StringListSend_FeedbackMessage__fini(msg);
  }
  allocator.deallocate(msg, allocator.state);
}


bool
swarm_interfaces__action__StringListSend_FeedbackMessage__Sequence__init(swarm_interfaces__action__StringListSend_FeedbackMessage__Sequence * array, size_t size)
{
  if (!array) {
    return false;
  }
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  swarm_interfaces__action__StringListSend_FeedbackMessage * data = NULL;

  if (size) {
    data = (swarm_interfaces__action__StringListSend_FeedbackMessage *)allocator.zero_allocate(size, sizeof(swarm_interfaces__action__StringListSend_FeedbackMessage), allocator.state);
    if (!data) {
      return false;
    }
    // initialize all array elements
    size_t i;
    for (i = 0; i < size; ++i) {
      bool success = swarm_interfaces__action__StringListSend_FeedbackMessage__init(&data[i]);
      if (!success) {
        break;
      }
    }
    if (i < size) {
      // if initialization failed finalize the already initialized array elements
      for (; i > 0; --i) {
        swarm_interfaces__action__StringListSend_FeedbackMessage__fini(&data[i - 1]);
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
swarm_interfaces__action__StringListSend_FeedbackMessage__Sequence__fini(swarm_interfaces__action__StringListSend_FeedbackMessage__Sequence * array)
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
      swarm_interfaces__action__StringListSend_FeedbackMessage__fini(&array->data[i]);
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

swarm_interfaces__action__StringListSend_FeedbackMessage__Sequence *
swarm_interfaces__action__StringListSend_FeedbackMessage__Sequence__create(size_t size)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  swarm_interfaces__action__StringListSend_FeedbackMessage__Sequence * array = (swarm_interfaces__action__StringListSend_FeedbackMessage__Sequence *)allocator.allocate(sizeof(swarm_interfaces__action__StringListSend_FeedbackMessage__Sequence), allocator.state);
  if (!array) {
    return NULL;
  }
  bool success = swarm_interfaces__action__StringListSend_FeedbackMessage__Sequence__init(array, size);
  if (!success) {
    allocator.deallocate(array, allocator.state);
    return NULL;
  }
  return array;
}

void
swarm_interfaces__action__StringListSend_FeedbackMessage__Sequence__destroy(swarm_interfaces__action__StringListSend_FeedbackMessage__Sequence * array)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (array) {
    swarm_interfaces__action__StringListSend_FeedbackMessage__Sequence__fini(array);
  }
  allocator.deallocate(array, allocator.state);
}

bool
swarm_interfaces__action__StringListSend_FeedbackMessage__Sequence__are_equal(const swarm_interfaces__action__StringListSend_FeedbackMessage__Sequence * lhs, const swarm_interfaces__action__StringListSend_FeedbackMessage__Sequence * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  if (lhs->size != rhs->size) {
    return false;
  }
  for (size_t i = 0; i < lhs->size; ++i) {
    if (!swarm_interfaces__action__StringListSend_FeedbackMessage__are_equal(&(lhs->data[i]), &(rhs->data[i]))) {
      return false;
    }
  }
  return true;
}

bool
swarm_interfaces__action__StringListSend_FeedbackMessage__Sequence__copy(
  const swarm_interfaces__action__StringListSend_FeedbackMessage__Sequence * input,
  swarm_interfaces__action__StringListSend_FeedbackMessage__Sequence * output)
{
  if (!input || !output) {
    return false;
  }
  if (output->capacity < input->size) {
    const size_t allocation_size =
      input->size * sizeof(swarm_interfaces__action__StringListSend_FeedbackMessage);
    rcutils_allocator_t allocator = rcutils_get_default_allocator();
    swarm_interfaces__action__StringListSend_FeedbackMessage * data =
      (swarm_interfaces__action__StringListSend_FeedbackMessage *)allocator.reallocate(
      output->data, allocation_size, allocator.state);
    if (!data) {
      return false;
    }
    // If reallocation succeeded, memory may or may not have been moved
    // to fulfill the allocation request, invalidating output->data.
    output->data = data;
    for (size_t i = output->capacity; i < input->size; ++i) {
      if (!swarm_interfaces__action__StringListSend_FeedbackMessage__init(&output->data[i])) {
        // If initialization of any new item fails, roll back
        // all previously initialized items. Existing items
        // in output are to be left unmodified.
        for (; i-- > output->capacity; ) {
          swarm_interfaces__action__StringListSend_FeedbackMessage__fini(&output->data[i]);
        }
        return false;
      }
    }
    output->capacity = input->size;
  }
  output->size = input->size;
  for (size_t i = 0; i < input->size; ++i) {
    if (!swarm_interfaces__action__StringListSend_FeedbackMessage__copy(
        &(input->data[i]), &(output->data[i])))
    {
      return false;
    }
  }
  return true;
}
