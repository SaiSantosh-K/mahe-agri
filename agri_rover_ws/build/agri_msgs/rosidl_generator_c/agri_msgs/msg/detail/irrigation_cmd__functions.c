// generated from rosidl_generator_c/resource/idl__functions.c.em
// with input from agri_msgs:msg/IrrigationCmd.idl
// generated code does not contain a copyright notice
#include "agri_msgs/msg/detail/irrigation_cmd__functions.h"

#include <assert.h>
#include <stdbool.h>
#include <stdlib.h>
#include <string.h>

#include "rcutils/allocator.h"


// Include directives for member types
// Member `header`
#include "std_msgs/msg/detail/header__functions.h"
// Member `trigger_reason`
#include "rosidl_runtime_c/string_functions.h"

bool
agri_msgs__msg__IrrigationCmd__init(agri_msgs__msg__IrrigationCmd * msg)
{
  if (!msg) {
    return false;
  }
  // header
  if (!std_msgs__msg__Header__init(&msg->header)) {
    agri_msgs__msg__IrrigationCmd__fini(msg);
    return false;
  }
  // zone_id
  // valve_open
  // flow_duration_sec
  // deficit_mm
  // trigger_reason
  if (!rosidl_runtime_c__String__init(&msg->trigger_reason)) {
    agri_msgs__msg__IrrigationCmd__fini(msg);
    return false;
  }
  return true;
}

void
agri_msgs__msg__IrrigationCmd__fini(agri_msgs__msg__IrrigationCmd * msg)
{
  if (!msg) {
    return;
  }
  // header
  std_msgs__msg__Header__fini(&msg->header);
  // zone_id
  // valve_open
  // flow_duration_sec
  // deficit_mm
  // trigger_reason
  rosidl_runtime_c__String__fini(&msg->trigger_reason);
}

bool
agri_msgs__msg__IrrigationCmd__are_equal(const agri_msgs__msg__IrrigationCmd * lhs, const agri_msgs__msg__IrrigationCmd * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  // header
  if (!std_msgs__msg__Header__are_equal(
      &(lhs->header), &(rhs->header)))
  {
    return false;
  }
  // zone_id
  if (lhs->zone_id != rhs->zone_id) {
    return false;
  }
  // valve_open
  if (lhs->valve_open != rhs->valve_open) {
    return false;
  }
  // flow_duration_sec
  if (lhs->flow_duration_sec != rhs->flow_duration_sec) {
    return false;
  }
  // deficit_mm
  if (lhs->deficit_mm != rhs->deficit_mm) {
    return false;
  }
  // trigger_reason
  if (!rosidl_runtime_c__String__are_equal(
      &(lhs->trigger_reason), &(rhs->trigger_reason)))
  {
    return false;
  }
  return true;
}

bool
agri_msgs__msg__IrrigationCmd__copy(
  const agri_msgs__msg__IrrigationCmd * input,
  agri_msgs__msg__IrrigationCmd * output)
{
  if (!input || !output) {
    return false;
  }
  // header
  if (!std_msgs__msg__Header__copy(
      &(input->header), &(output->header)))
  {
    return false;
  }
  // zone_id
  output->zone_id = input->zone_id;
  // valve_open
  output->valve_open = input->valve_open;
  // flow_duration_sec
  output->flow_duration_sec = input->flow_duration_sec;
  // deficit_mm
  output->deficit_mm = input->deficit_mm;
  // trigger_reason
  if (!rosidl_runtime_c__String__copy(
      &(input->trigger_reason), &(output->trigger_reason)))
  {
    return false;
  }
  return true;
}

agri_msgs__msg__IrrigationCmd *
agri_msgs__msg__IrrigationCmd__create(void)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  agri_msgs__msg__IrrigationCmd * msg = (agri_msgs__msg__IrrigationCmd *)allocator.allocate(sizeof(agri_msgs__msg__IrrigationCmd), allocator.state);
  if (!msg) {
    return NULL;
  }
  memset(msg, 0, sizeof(agri_msgs__msg__IrrigationCmd));
  bool success = agri_msgs__msg__IrrigationCmd__init(msg);
  if (!success) {
    allocator.deallocate(msg, allocator.state);
    return NULL;
  }
  return msg;
}

void
agri_msgs__msg__IrrigationCmd__destroy(agri_msgs__msg__IrrigationCmd * msg)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (msg) {
    agri_msgs__msg__IrrigationCmd__fini(msg);
  }
  allocator.deallocate(msg, allocator.state);
}


bool
agri_msgs__msg__IrrigationCmd__Sequence__init(agri_msgs__msg__IrrigationCmd__Sequence * array, size_t size)
{
  if (!array) {
    return false;
  }
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  agri_msgs__msg__IrrigationCmd * data = NULL;

  if (size) {
    data = (agri_msgs__msg__IrrigationCmd *)allocator.zero_allocate(size, sizeof(agri_msgs__msg__IrrigationCmd), allocator.state);
    if (!data) {
      return false;
    }
    // initialize all array elements
    size_t i;
    for (i = 0; i < size; ++i) {
      bool success = agri_msgs__msg__IrrigationCmd__init(&data[i]);
      if (!success) {
        break;
      }
    }
    if (i < size) {
      // if initialization failed finalize the already initialized array elements
      for (; i > 0; --i) {
        agri_msgs__msg__IrrigationCmd__fini(&data[i - 1]);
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
agri_msgs__msg__IrrigationCmd__Sequence__fini(agri_msgs__msg__IrrigationCmd__Sequence * array)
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
      agri_msgs__msg__IrrigationCmd__fini(&array->data[i]);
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

agri_msgs__msg__IrrigationCmd__Sequence *
agri_msgs__msg__IrrigationCmd__Sequence__create(size_t size)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  agri_msgs__msg__IrrigationCmd__Sequence * array = (agri_msgs__msg__IrrigationCmd__Sequence *)allocator.allocate(sizeof(agri_msgs__msg__IrrigationCmd__Sequence), allocator.state);
  if (!array) {
    return NULL;
  }
  bool success = agri_msgs__msg__IrrigationCmd__Sequence__init(array, size);
  if (!success) {
    allocator.deallocate(array, allocator.state);
    return NULL;
  }
  return array;
}

void
agri_msgs__msg__IrrigationCmd__Sequence__destroy(agri_msgs__msg__IrrigationCmd__Sequence * array)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (array) {
    agri_msgs__msg__IrrigationCmd__Sequence__fini(array);
  }
  allocator.deallocate(array, allocator.state);
}

bool
agri_msgs__msg__IrrigationCmd__Sequence__are_equal(const agri_msgs__msg__IrrigationCmd__Sequence * lhs, const agri_msgs__msg__IrrigationCmd__Sequence * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  if (lhs->size != rhs->size) {
    return false;
  }
  for (size_t i = 0; i < lhs->size; ++i) {
    if (!agri_msgs__msg__IrrigationCmd__are_equal(&(lhs->data[i]), &(rhs->data[i]))) {
      return false;
    }
  }
  return true;
}

bool
agri_msgs__msg__IrrigationCmd__Sequence__copy(
  const agri_msgs__msg__IrrigationCmd__Sequence * input,
  agri_msgs__msg__IrrigationCmd__Sequence * output)
{
  if (!input || !output) {
    return false;
  }
  if (output->capacity < input->size) {
    const size_t allocation_size =
      input->size * sizeof(agri_msgs__msg__IrrigationCmd);
    rcutils_allocator_t allocator = rcutils_get_default_allocator();
    agri_msgs__msg__IrrigationCmd * data =
      (agri_msgs__msg__IrrigationCmd *)allocator.reallocate(
      output->data, allocation_size, allocator.state);
    if (!data) {
      return false;
    }
    // If reallocation succeeded, memory may or may not have been moved
    // to fulfill the allocation request, invalidating output->data.
    output->data = data;
    for (size_t i = output->capacity; i < input->size; ++i) {
      if (!agri_msgs__msg__IrrigationCmd__init(&output->data[i])) {
        // If initialization of any new item fails, roll back
        // all previously initialized items. Existing items
        // in output are to be left unmodified.
        for (; i-- > output->capacity; ) {
          agri_msgs__msg__IrrigationCmd__fini(&output->data[i]);
        }
        return false;
      }
    }
    output->capacity = input->size;
  }
  output->size = input->size;
  for (size_t i = 0; i < input->size; ++i) {
    if (!agri_msgs__msg__IrrigationCmd__copy(
        &(input->data[i]), &(output->data[i])))
    {
      return false;
    }
  }
  return true;
}
