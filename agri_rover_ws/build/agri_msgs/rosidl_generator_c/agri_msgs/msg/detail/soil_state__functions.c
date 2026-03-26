// generated from rosidl_generator_c/resource/idl__functions.c.em
// with input from agri_msgs:msg/SoilState.idl
// generated code does not contain a copyright notice
#include "agri_msgs/msg/detail/soil_state__functions.h"

#include <assert.h>
#include <stdbool.h>
#include <stdlib.h>
#include <string.h>

#include "rcutils/allocator.h"


// Include directives for member types
// Member `header`
#include "std_msgs/msg/detail/header__functions.h"

bool
agri_msgs__msg__SoilState__init(agri_msgs__msg__SoilState * msg)
{
  if (!msg) {
    return false;
  }
  // header
  if (!std_msgs__msg__Header__init(&msg->header)) {
    agri_msgs__msg__SoilState__fini(msg);
    return false;
  }
  // moisture
  // nitrogen
  // phosphorus
  // potassium
  // temperature
  // humidity
  // rain_detected
  // sensor_valid
  return true;
}

void
agri_msgs__msg__SoilState__fini(agri_msgs__msg__SoilState * msg)
{
  if (!msg) {
    return;
  }
  // header
  std_msgs__msg__Header__fini(&msg->header);
  // moisture
  // nitrogen
  // phosphorus
  // potassium
  // temperature
  // humidity
  // rain_detected
  // sensor_valid
}

bool
agri_msgs__msg__SoilState__are_equal(const agri_msgs__msg__SoilState * lhs, const agri_msgs__msg__SoilState * rhs)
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
  // moisture
  for (size_t i = 0; i < 4; ++i) {
    if (lhs->moisture[i] != rhs->moisture[i]) {
      return false;
    }
  }
  // nitrogen
  if (lhs->nitrogen != rhs->nitrogen) {
    return false;
  }
  // phosphorus
  if (lhs->phosphorus != rhs->phosphorus) {
    return false;
  }
  // potassium
  if (lhs->potassium != rhs->potassium) {
    return false;
  }
  // temperature
  if (lhs->temperature != rhs->temperature) {
    return false;
  }
  // humidity
  if (lhs->humidity != rhs->humidity) {
    return false;
  }
  // rain_detected
  if (lhs->rain_detected != rhs->rain_detected) {
    return false;
  }
  // sensor_valid
  for (size_t i = 0; i < 4; ++i) {
    if (lhs->sensor_valid[i] != rhs->sensor_valid[i]) {
      return false;
    }
  }
  return true;
}

bool
agri_msgs__msg__SoilState__copy(
  const agri_msgs__msg__SoilState * input,
  agri_msgs__msg__SoilState * output)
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
  // moisture
  for (size_t i = 0; i < 4; ++i) {
    output->moisture[i] = input->moisture[i];
  }
  // nitrogen
  output->nitrogen = input->nitrogen;
  // phosphorus
  output->phosphorus = input->phosphorus;
  // potassium
  output->potassium = input->potassium;
  // temperature
  output->temperature = input->temperature;
  // humidity
  output->humidity = input->humidity;
  // rain_detected
  output->rain_detected = input->rain_detected;
  // sensor_valid
  for (size_t i = 0; i < 4; ++i) {
    output->sensor_valid[i] = input->sensor_valid[i];
  }
  return true;
}

agri_msgs__msg__SoilState *
agri_msgs__msg__SoilState__create(void)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  agri_msgs__msg__SoilState * msg = (agri_msgs__msg__SoilState *)allocator.allocate(sizeof(agri_msgs__msg__SoilState), allocator.state);
  if (!msg) {
    return NULL;
  }
  memset(msg, 0, sizeof(agri_msgs__msg__SoilState));
  bool success = agri_msgs__msg__SoilState__init(msg);
  if (!success) {
    allocator.deallocate(msg, allocator.state);
    return NULL;
  }
  return msg;
}

void
agri_msgs__msg__SoilState__destroy(agri_msgs__msg__SoilState * msg)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (msg) {
    agri_msgs__msg__SoilState__fini(msg);
  }
  allocator.deallocate(msg, allocator.state);
}


bool
agri_msgs__msg__SoilState__Sequence__init(agri_msgs__msg__SoilState__Sequence * array, size_t size)
{
  if (!array) {
    return false;
  }
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  agri_msgs__msg__SoilState * data = NULL;

  if (size) {
    data = (agri_msgs__msg__SoilState *)allocator.zero_allocate(size, sizeof(agri_msgs__msg__SoilState), allocator.state);
    if (!data) {
      return false;
    }
    // initialize all array elements
    size_t i;
    for (i = 0; i < size; ++i) {
      bool success = agri_msgs__msg__SoilState__init(&data[i]);
      if (!success) {
        break;
      }
    }
    if (i < size) {
      // if initialization failed finalize the already initialized array elements
      for (; i > 0; --i) {
        agri_msgs__msg__SoilState__fini(&data[i - 1]);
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
agri_msgs__msg__SoilState__Sequence__fini(agri_msgs__msg__SoilState__Sequence * array)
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
      agri_msgs__msg__SoilState__fini(&array->data[i]);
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

agri_msgs__msg__SoilState__Sequence *
agri_msgs__msg__SoilState__Sequence__create(size_t size)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  agri_msgs__msg__SoilState__Sequence * array = (agri_msgs__msg__SoilState__Sequence *)allocator.allocate(sizeof(agri_msgs__msg__SoilState__Sequence), allocator.state);
  if (!array) {
    return NULL;
  }
  bool success = agri_msgs__msg__SoilState__Sequence__init(array, size);
  if (!success) {
    allocator.deallocate(array, allocator.state);
    return NULL;
  }
  return array;
}

void
agri_msgs__msg__SoilState__Sequence__destroy(agri_msgs__msg__SoilState__Sequence * array)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (array) {
    agri_msgs__msg__SoilState__Sequence__fini(array);
  }
  allocator.deallocate(array, allocator.state);
}

bool
agri_msgs__msg__SoilState__Sequence__are_equal(const agri_msgs__msg__SoilState__Sequence * lhs, const agri_msgs__msg__SoilState__Sequence * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  if (lhs->size != rhs->size) {
    return false;
  }
  for (size_t i = 0; i < lhs->size; ++i) {
    if (!agri_msgs__msg__SoilState__are_equal(&(lhs->data[i]), &(rhs->data[i]))) {
      return false;
    }
  }
  return true;
}

bool
agri_msgs__msg__SoilState__Sequence__copy(
  const agri_msgs__msg__SoilState__Sequence * input,
  agri_msgs__msg__SoilState__Sequence * output)
{
  if (!input || !output) {
    return false;
  }
  if (output->capacity < input->size) {
    const size_t allocation_size =
      input->size * sizeof(agri_msgs__msg__SoilState);
    rcutils_allocator_t allocator = rcutils_get_default_allocator();
    agri_msgs__msg__SoilState * data =
      (agri_msgs__msg__SoilState *)allocator.reallocate(
      output->data, allocation_size, allocator.state);
    if (!data) {
      return false;
    }
    // If reallocation succeeded, memory may or may not have been moved
    // to fulfill the allocation request, invalidating output->data.
    output->data = data;
    for (size_t i = output->capacity; i < input->size; ++i) {
      if (!agri_msgs__msg__SoilState__init(&output->data[i])) {
        // If initialization of any new item fails, roll back
        // all previously initialized items. Existing items
        // in output are to be left unmodified.
        for (; i-- > output->capacity; ) {
          agri_msgs__msg__SoilState__fini(&output->data[i]);
        }
        return false;
      }
    }
    output->capacity = input->size;
  }
  output->size = input->size;
  for (size_t i = 0; i < input->size; ++i) {
    if (!agri_msgs__msg__SoilState__copy(
        &(input->data[i]), &(output->data[i])))
    {
      return false;
    }
  }
  return true;
}
