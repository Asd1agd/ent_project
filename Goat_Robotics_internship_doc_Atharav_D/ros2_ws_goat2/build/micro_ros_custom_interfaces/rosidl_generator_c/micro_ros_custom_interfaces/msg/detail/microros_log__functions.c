// generated from rosidl_generator_c/resource/idl__functions.c.em
// with input from micro_ros_custom_interfaces:msg/MicrorosLog.idl
// generated code does not contain a copyright notice
#include "micro_ros_custom_interfaces/msg/detail/microros_log__functions.h"

#include <assert.h>
#include <stdbool.h>
#include <stdlib.h>
#include <string.h>

#include "rcutils/allocator.h"


// Include directives for member types
// Member `log_msg`
#include "rosidl_runtime_c/string_functions.h"

bool
micro_ros_custom_interfaces__msg__MicrorosLog__init(micro_ros_custom_interfaces__msg__MicrorosLog * msg)
{
  if (!msg) {
    return false;
  }
  // log_msg
  if (!rosidl_runtime_c__String__init(&msg->log_msg)) {
    micro_ros_custom_interfaces__msg__MicrorosLog__fini(msg);
    return false;
  }
  return true;
}

void
micro_ros_custom_interfaces__msg__MicrorosLog__fini(micro_ros_custom_interfaces__msg__MicrorosLog * msg)
{
  if (!msg) {
    return;
  }
  // log_msg
  rosidl_runtime_c__String__fini(&msg->log_msg);
}

bool
micro_ros_custom_interfaces__msg__MicrorosLog__are_equal(const micro_ros_custom_interfaces__msg__MicrorosLog * lhs, const micro_ros_custom_interfaces__msg__MicrorosLog * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  // log_msg
  if (!rosidl_runtime_c__String__are_equal(
      &(lhs->log_msg), &(rhs->log_msg)))
  {
    return false;
  }
  return true;
}

bool
micro_ros_custom_interfaces__msg__MicrorosLog__copy(
  const micro_ros_custom_interfaces__msg__MicrorosLog * input,
  micro_ros_custom_interfaces__msg__MicrorosLog * output)
{
  if (!input || !output) {
    return false;
  }
  // log_msg
  if (!rosidl_runtime_c__String__copy(
      &(input->log_msg), &(output->log_msg)))
  {
    return false;
  }
  return true;
}

micro_ros_custom_interfaces__msg__MicrorosLog *
micro_ros_custom_interfaces__msg__MicrorosLog__create()
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  micro_ros_custom_interfaces__msg__MicrorosLog * msg = (micro_ros_custom_interfaces__msg__MicrorosLog *)allocator.allocate(sizeof(micro_ros_custom_interfaces__msg__MicrorosLog), allocator.state);
  if (!msg) {
    return NULL;
  }
  memset(msg, 0, sizeof(micro_ros_custom_interfaces__msg__MicrorosLog));
  bool success = micro_ros_custom_interfaces__msg__MicrorosLog__init(msg);
  if (!success) {
    allocator.deallocate(msg, allocator.state);
    return NULL;
  }
  return msg;
}

void
micro_ros_custom_interfaces__msg__MicrorosLog__destroy(micro_ros_custom_interfaces__msg__MicrorosLog * msg)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (msg) {
    micro_ros_custom_interfaces__msg__MicrorosLog__fini(msg);
  }
  allocator.deallocate(msg, allocator.state);
}


bool
micro_ros_custom_interfaces__msg__MicrorosLog__Sequence__init(micro_ros_custom_interfaces__msg__MicrorosLog__Sequence * array, size_t size)
{
  if (!array) {
    return false;
  }
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  micro_ros_custom_interfaces__msg__MicrorosLog * data = NULL;

  if (size) {
    data = (micro_ros_custom_interfaces__msg__MicrorosLog *)allocator.zero_allocate(size, sizeof(micro_ros_custom_interfaces__msg__MicrorosLog), allocator.state);
    if (!data) {
      return false;
    }
    // initialize all array elements
    size_t i;
    for (i = 0; i < size; ++i) {
      bool success = micro_ros_custom_interfaces__msg__MicrorosLog__init(&data[i]);
      if (!success) {
        break;
      }
    }
    if (i < size) {
      // if initialization failed finalize the already initialized array elements
      for (; i > 0; --i) {
        micro_ros_custom_interfaces__msg__MicrorosLog__fini(&data[i - 1]);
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
micro_ros_custom_interfaces__msg__MicrorosLog__Sequence__fini(micro_ros_custom_interfaces__msg__MicrorosLog__Sequence * array)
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
      micro_ros_custom_interfaces__msg__MicrorosLog__fini(&array->data[i]);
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

micro_ros_custom_interfaces__msg__MicrorosLog__Sequence *
micro_ros_custom_interfaces__msg__MicrorosLog__Sequence__create(size_t size)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  micro_ros_custom_interfaces__msg__MicrorosLog__Sequence * array = (micro_ros_custom_interfaces__msg__MicrorosLog__Sequence *)allocator.allocate(sizeof(micro_ros_custom_interfaces__msg__MicrorosLog__Sequence), allocator.state);
  if (!array) {
    return NULL;
  }
  bool success = micro_ros_custom_interfaces__msg__MicrorosLog__Sequence__init(array, size);
  if (!success) {
    allocator.deallocate(array, allocator.state);
    return NULL;
  }
  return array;
}

void
micro_ros_custom_interfaces__msg__MicrorosLog__Sequence__destroy(micro_ros_custom_interfaces__msg__MicrorosLog__Sequence * array)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (array) {
    micro_ros_custom_interfaces__msg__MicrorosLog__Sequence__fini(array);
  }
  allocator.deallocate(array, allocator.state);
}

bool
micro_ros_custom_interfaces__msg__MicrorosLog__Sequence__are_equal(const micro_ros_custom_interfaces__msg__MicrorosLog__Sequence * lhs, const micro_ros_custom_interfaces__msg__MicrorosLog__Sequence * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  if (lhs->size != rhs->size) {
    return false;
  }
  for (size_t i = 0; i < lhs->size; ++i) {
    if (!micro_ros_custom_interfaces__msg__MicrorosLog__are_equal(&(lhs->data[i]), &(rhs->data[i]))) {
      return false;
    }
  }
  return true;
}

bool
micro_ros_custom_interfaces__msg__MicrorosLog__Sequence__copy(
  const micro_ros_custom_interfaces__msg__MicrorosLog__Sequence * input,
  micro_ros_custom_interfaces__msg__MicrorosLog__Sequence * output)
{
  if (!input || !output) {
    return false;
  }
  if (output->capacity < input->size) {
    const size_t allocation_size =
      input->size * sizeof(micro_ros_custom_interfaces__msg__MicrorosLog);
    rcutils_allocator_t allocator = rcutils_get_default_allocator();
    micro_ros_custom_interfaces__msg__MicrorosLog * data =
      (micro_ros_custom_interfaces__msg__MicrorosLog *)allocator.reallocate(
      output->data, allocation_size, allocator.state);
    if (!data) {
      return false;
    }
    // If reallocation succeeded, memory may or may not have been moved
    // to fulfill the allocation request, invalidating output->data.
    output->data = data;
    for (size_t i = output->capacity; i < input->size; ++i) {
      if (!micro_ros_custom_interfaces__msg__MicrorosLog__init(&output->data[i])) {
        // If initialization of any new item fails, roll back
        // all previously initialized items. Existing items
        // in output are to be left unmodified.
        for (; i-- > output->capacity; ) {
          micro_ros_custom_interfaces__msg__MicrorosLog__fini(&output->data[i]);
        }
        return false;
      }
    }
    output->capacity = input->size;
  }
  output->size = input->size;
  for (size_t i = 0; i < input->size; ++i) {
    if (!micro_ros_custom_interfaces__msg__MicrorosLog__copy(
        &(input->data[i]), &(output->data[i])))
    {
      return false;
    }
  }
  return true;
}
