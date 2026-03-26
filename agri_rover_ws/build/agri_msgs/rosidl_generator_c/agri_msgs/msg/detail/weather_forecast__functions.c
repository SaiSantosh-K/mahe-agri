// generated from rosidl_generator_c/resource/idl__functions.c.em
// with input from agri_msgs:msg/WeatherForecast.idl
// generated code does not contain a copyright notice
#include "agri_msgs/msg/detail/weather_forecast__functions.h"

#include <assert.h>
#include <stdbool.h>
#include <stdlib.h>
#include <string.h>

#include "rcutils/allocator.h"


// Include directives for member types
// Member `header`
#include "std_msgs/msg/detail/header__functions.h"

bool
agri_msgs__msg__WeatherForecast__init(agri_msgs__msg__WeatherForecast * msg)
{
  if (!msg) {
    return false;
  }
  // header
  if (!std_msgs__msg__Header__init(&msg->header)) {
    agri_msgs__msg__WeatherForecast__fini(msg);
    return false;
  }
  // rain_mm_24h
  // rain_mm_48h
  // temperature_max
  // temperature_min
  // humidity_forecast
  // cache_is_fresh
  return true;
}

void
agri_msgs__msg__WeatherForecast__fini(agri_msgs__msg__WeatherForecast * msg)
{
  if (!msg) {
    return;
  }
  // header
  std_msgs__msg__Header__fini(&msg->header);
  // rain_mm_24h
  // rain_mm_48h
  // temperature_max
  // temperature_min
  // humidity_forecast
  // cache_is_fresh
}

bool
agri_msgs__msg__WeatherForecast__are_equal(const agri_msgs__msg__WeatherForecast * lhs, const agri_msgs__msg__WeatherForecast * rhs)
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
  // rain_mm_24h
  if (lhs->rain_mm_24h != rhs->rain_mm_24h) {
    return false;
  }
  // rain_mm_48h
  if (lhs->rain_mm_48h != rhs->rain_mm_48h) {
    return false;
  }
  // temperature_max
  if (lhs->temperature_max != rhs->temperature_max) {
    return false;
  }
  // temperature_min
  if (lhs->temperature_min != rhs->temperature_min) {
    return false;
  }
  // humidity_forecast
  if (lhs->humidity_forecast != rhs->humidity_forecast) {
    return false;
  }
  // cache_is_fresh
  if (lhs->cache_is_fresh != rhs->cache_is_fresh) {
    return false;
  }
  return true;
}

bool
agri_msgs__msg__WeatherForecast__copy(
  const agri_msgs__msg__WeatherForecast * input,
  agri_msgs__msg__WeatherForecast * output)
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
  // rain_mm_24h
  output->rain_mm_24h = input->rain_mm_24h;
  // rain_mm_48h
  output->rain_mm_48h = input->rain_mm_48h;
  // temperature_max
  output->temperature_max = input->temperature_max;
  // temperature_min
  output->temperature_min = input->temperature_min;
  // humidity_forecast
  output->humidity_forecast = input->humidity_forecast;
  // cache_is_fresh
  output->cache_is_fresh = input->cache_is_fresh;
  return true;
}

agri_msgs__msg__WeatherForecast *
agri_msgs__msg__WeatherForecast__create(void)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  agri_msgs__msg__WeatherForecast * msg = (agri_msgs__msg__WeatherForecast *)allocator.allocate(sizeof(agri_msgs__msg__WeatherForecast), allocator.state);
  if (!msg) {
    return NULL;
  }
  memset(msg, 0, sizeof(agri_msgs__msg__WeatherForecast));
  bool success = agri_msgs__msg__WeatherForecast__init(msg);
  if (!success) {
    allocator.deallocate(msg, allocator.state);
    return NULL;
  }
  return msg;
}

void
agri_msgs__msg__WeatherForecast__destroy(agri_msgs__msg__WeatherForecast * msg)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (msg) {
    agri_msgs__msg__WeatherForecast__fini(msg);
  }
  allocator.deallocate(msg, allocator.state);
}


bool
agri_msgs__msg__WeatherForecast__Sequence__init(agri_msgs__msg__WeatherForecast__Sequence * array, size_t size)
{
  if (!array) {
    return false;
  }
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  agri_msgs__msg__WeatherForecast * data = NULL;

  if (size) {
    data = (agri_msgs__msg__WeatherForecast *)allocator.zero_allocate(size, sizeof(agri_msgs__msg__WeatherForecast), allocator.state);
    if (!data) {
      return false;
    }
    // initialize all array elements
    size_t i;
    for (i = 0; i < size; ++i) {
      bool success = agri_msgs__msg__WeatherForecast__init(&data[i]);
      if (!success) {
        break;
      }
    }
    if (i < size) {
      // if initialization failed finalize the already initialized array elements
      for (; i > 0; --i) {
        agri_msgs__msg__WeatherForecast__fini(&data[i - 1]);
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
agri_msgs__msg__WeatherForecast__Sequence__fini(agri_msgs__msg__WeatherForecast__Sequence * array)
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
      agri_msgs__msg__WeatherForecast__fini(&array->data[i]);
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

agri_msgs__msg__WeatherForecast__Sequence *
agri_msgs__msg__WeatherForecast__Sequence__create(size_t size)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  agri_msgs__msg__WeatherForecast__Sequence * array = (agri_msgs__msg__WeatherForecast__Sequence *)allocator.allocate(sizeof(agri_msgs__msg__WeatherForecast__Sequence), allocator.state);
  if (!array) {
    return NULL;
  }
  bool success = agri_msgs__msg__WeatherForecast__Sequence__init(array, size);
  if (!success) {
    allocator.deallocate(array, allocator.state);
    return NULL;
  }
  return array;
}

void
agri_msgs__msg__WeatherForecast__Sequence__destroy(agri_msgs__msg__WeatherForecast__Sequence * array)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (array) {
    agri_msgs__msg__WeatherForecast__Sequence__fini(array);
  }
  allocator.deallocate(array, allocator.state);
}

bool
agri_msgs__msg__WeatherForecast__Sequence__are_equal(const agri_msgs__msg__WeatherForecast__Sequence * lhs, const agri_msgs__msg__WeatherForecast__Sequence * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  if (lhs->size != rhs->size) {
    return false;
  }
  for (size_t i = 0; i < lhs->size; ++i) {
    if (!agri_msgs__msg__WeatherForecast__are_equal(&(lhs->data[i]), &(rhs->data[i]))) {
      return false;
    }
  }
  return true;
}

bool
agri_msgs__msg__WeatherForecast__Sequence__copy(
  const agri_msgs__msg__WeatherForecast__Sequence * input,
  agri_msgs__msg__WeatherForecast__Sequence * output)
{
  if (!input || !output) {
    return false;
  }
  if (output->capacity < input->size) {
    const size_t allocation_size =
      input->size * sizeof(agri_msgs__msg__WeatherForecast);
    rcutils_allocator_t allocator = rcutils_get_default_allocator();
    agri_msgs__msg__WeatherForecast * data =
      (agri_msgs__msg__WeatherForecast *)allocator.reallocate(
      output->data, allocation_size, allocator.state);
    if (!data) {
      return false;
    }
    // If reallocation succeeded, memory may or may not have been moved
    // to fulfill the allocation request, invalidating output->data.
    output->data = data;
    for (size_t i = output->capacity; i < input->size; ++i) {
      if (!agri_msgs__msg__WeatherForecast__init(&output->data[i])) {
        // If initialization of any new item fails, roll back
        // all previously initialized items. Existing items
        // in output are to be left unmodified.
        for (; i-- > output->capacity; ) {
          agri_msgs__msg__WeatherForecast__fini(&output->data[i]);
        }
        return false;
      }
    }
    output->capacity = input->size;
  }
  output->size = input->size;
  for (size_t i = 0; i < input->size; ++i) {
    if (!agri_msgs__msg__WeatherForecast__copy(
        &(input->data[i]), &(output->data[i])))
    {
      return false;
    }
  }
  return true;
}
