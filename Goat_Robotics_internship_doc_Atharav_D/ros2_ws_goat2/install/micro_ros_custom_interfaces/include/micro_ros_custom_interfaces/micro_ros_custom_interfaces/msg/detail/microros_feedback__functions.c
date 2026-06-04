// generated from rosidl_generator_c/resource/idl__functions.c.em
// with input from micro_ros_custom_interfaces:msg/MicrorosFeedback.idl
// generated code does not contain a copyright notice
#include "micro_ros_custom_interfaces/msg/detail/microros_feedback__functions.h"

#include <assert.h>
#include <stdbool.h>
#include <stdlib.h>
#include <string.h>

#include "rcutils/allocator.h"


// Include directives for member types
// Member `feedback`
#include "rosidl_runtime_c/string_functions.h"

bool
micro_ros_custom_interfaces__msg__MicrorosFeedback__init(micro_ros_custom_interfaces__msg__MicrorosFeedback * msg)
{
  if (!msg) {
    return false;
  }
  // feedback
  if (!rosidl_runtime_c__String__Sequence__init(&msg->feedback, 0)) {
    micro_ros_custom_interfaces__msg__MicrorosFeedback__fini(msg);
    return false;
  }
  return true;
}

void
micro_ros_custom_interfaces__msg__MicrorosFeedback__fini(micro_ros_custom_interfaces__msg__MicrorosFeedback * msg)
{
  if (!msg) {
    return;
  }
  // feedback
  rosidl_runtime_c__String__Sequence__fini(&msg->feedback);
}

bool
micro_ros_custom_interfaces__msg__MicrorosFeedback__are_equal(const micro_ros_custom_interfaces__msg__MicrorosFeedback * lhs, const micro_ros_custom_interfaces__msg__MicrorosFeedback * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  // feedback
  if (!rosidl_runtime_c__String__Sequence__are_equal(
      &(lhs->feedback), &(rhs->feedback)))
  {
    return false;
  }
  return true;
}

bool
micro_ros_custom_interfaces__msg__MicrorosFeedback__copy(
  const micro_ros_custom_interfaces__msg__MicrorosFeedback * input,
  micro_ros_custom_interfaces__msg__MicrorosFeedback * output)
{
  if (!input || !output) {
    return false;
  }
  // feedback
  if (!rosidl_runtime_c__String__Sequence__copy(
      &(input->feedback), &(output->feedback)))
  {
    return false;
  }
  return true;
}

micro_ros_custom_interfaces__msg__MicrorosFeedback *
micro_ros_custom_interfaces__msg__MicrorosFeedback__create()
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  micro_ros_custom_interfaces__msg__MicrorosFeedback * msg = (micro_ros_custom_interfaces__msg__MicrorosFeedback *)allocator.allocate(sizeof(micro_ros_custom_interfaces__msg__MicrorosFeedback), allocator.state);
  if (!msg) {
    return NULL;
  }
  memset(msg, 0, sizeof(micro_ros_custom_interfaces__msg__MicrorosFeedback));
  bool success = micro_ros_custom_interfaces__msg__MicrorosFeedback__init(msg);
  if (!success) {
    allocator.deallocate(msg, allocator.state);
    return NULL;
  }
  return msg;
}

void
micro_ros_custom_interfaces__msg__MicrorosFeedback__destroy(micro_ros_custom_interfaces__msg__MicrorosFeedback * msg)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (msg) {
    micro_ros_custom_interfaces__msg__MicrorosFeedback__fini(msg);
  }
  allocator.deallocate(msg, allocator.state);
}


bool
micro_ros_custom_interfaces__msg__MicrorosFeedback__Sequence__init(micro_ros_custom_interfaces__msg__MicrorosFeedback__Sequence * array, size_t size)
{
  if (!array) {
    return false;
  }
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  micro_ros_custom_interfaces__msg__MicrorosFeedback * data = NULL;

  if (size) {
    data = (micro_ros_custom_interfaces__msg__MicrorosFeedback *)allocator.zero_allocate(size, sizeof(micro_ros_custom_interfaces__msg__MicrorosFeedback), allocator.state);
    if (!data) {
      return false;
    }
    // initialize all array elements
    size_t i;
    for (i = 0; i < size; ++i) {
      bool success = micro_ros_custom_interfaces__msg__MicrorosFeedback__init(&data[i]);
      if (!success) {
        break;
      }
    }
    if (i < size) {
      // if initialization failed finalize the already initialized array elements
      for (; i > 0; --i) {
        micro_ros_custom_interfaces__msg__MicrorosFeedback__fini(&data[i - 1]);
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
micro_ros_custom_interfaces__msg__MicrorosFeedback__Sequence__fini(micro_ros_custom_interfaces__msg__MicrorosFeedback__Sequence * array)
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
      micro_ros_custom_interfaces__msg__MicrorosFeedback__fini(&array->data[i]);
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

micro_ros_custom_interfaces__msg__MicrorosFeedback__Sequence *
micro_ros_custom_interfaces__msg__MicrorosFeedback__Sequence__create(size_t size)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  micro_ros_custom_interfaces__msg__MicrorosFeedback__Sequence * array = (micro_ros_custom_interfaces__msg__MicrorosFeedback__Sequence *)allocator.allocate(sizeof(micro_ros_custom_interfaces__msg__MicrorosFeedback__Sequence), allocator.state);
  if (!array) {
    return NULL;
  }
  bool success = micro_ros_custom_interfaces__msg__MicrorosFeedback__Sequence__init(array, size);
  if (!success) {
    allocator.deallocate(array, allocator.state);
    return NULL;
  }
  return array;
}

void
micro_ros_custom_interfaces__msg__MicrorosFeedback__Sequence__destroy(micro_ros_custom_interfaces__msg__MicrorosFeedback__Sequence * array)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (array) {
    micro_ros_custom_interfaces__msg__MicrorosFeedback__Sequence__fini(array);
  }
  allocator.deallocate(array, allocator.state);
}

bool
micro_ros_custom_interfaces__msg__MicrorosFeedback__Sequence__are_equal(const micro_ros_custom_interfaces__msg__MicrorosFeedback__Sequence * lhs, const micro_ros_custom_interfaces__msg__MicrorosFeedback__Sequence * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  if (lhs->size != rhs->size) {
    return false;
  }
  for (size_t i = 0; i < lhs->size; ++i) {
    if (!micro_ros_custom_interfaces__msg__MicrorosFeedback__are_equal(&(lhs->data[i]), &(rhs->data[i]))) {
      return false;
    }
  }
  return true;
}

bool
micro_ros_custom_interfaces__msg__MicrorosFeedback__Sequence__copy(
  const micro_ros_custom_interfaces__msg__MicrorosFeedback__Sequence * input,
  micro_ros_custom_interfaces__msg__MicrorosFeedback__Sequence * output)
{
  if (!input || !output) {
    return false;
  }
  if (output->capacity < input->size) {
    const size_t allocation_size =
      input->size * sizeof(micro_ros_custom_interfaces__msg__MicrorosFeedback);
    rcutils_allocator_t allocator = rcutils_get_default_allocator();
    micro_ros_custom_interfaces__msg__MicrorosFeedback * data =
      (micro_ros_custom_interfaces__msg__MicrorosFeedback *)allocator.reallocate(
      output->data, allocation_size, allocator.state);
    if (!data) {
      return false;
    }
    // If reallocation succeeded, memory may or may not have been moved
    // to fulfill the allocation request, invalidating output->data.
    output->data = data;
    for (size_t i = output->capacity; i < input->size; ++i) {
      if (!micro_ros_custom_interfaces__msg__MicrorosFeedback__init(&output->data[i])) {
        // If initialization of any new item fails, roll back
        // all previously initialized items. Existing items
        // in output are to be left unmodified.
        for (; i-- > output->capacity; ) {
          micro_ros_custom_interfaces__msg__MicrorosFeedback__fini(&output->data[i]);
        }
        return false;
      }
    }
    output->capacity = input->size;
  }
  output->size = input->size;
  for (size_t i = 0; i < input->size; ++i) {
    if (!micro_ros_custom_interfaces__msg__MicrorosFeedback__copy(
        &(input->data[i]), &(output->data[i])))
    {
      return false;
    }
  }
  return true;
}
