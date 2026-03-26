// generated from rosidl_generator_c/resource/idl__struct.h.em
// with input from agri_msgs:msg/WeatherForecast.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "agri_msgs/msg/weather_forecast.h"


#ifndef AGRI_MSGS__MSG__DETAIL__WEATHER_FORECAST__STRUCT_H_
#define AGRI_MSGS__MSG__DETAIL__WEATHER_FORECAST__STRUCT_H_

#ifdef __cplusplus
extern "C"
{
#endif

#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>

// Constants defined in the message

// Include directives for member types
// Member 'header'
#include "std_msgs/msg/detail/header__struct.h"

/// Struct defined in msg/WeatherForecast in the package agri_msgs.
typedef struct agri_msgs__msg__WeatherForecast
{
  std_msgs__msg__Header header;
  float rain_mm_24h;
  float rain_mm_48h;
  float temperature_max;
  float temperature_min;
  float humidity_forecast;
  bool cache_is_fresh;
} agri_msgs__msg__WeatherForecast;

// Struct for a sequence of agri_msgs__msg__WeatherForecast.
typedef struct agri_msgs__msg__WeatherForecast__Sequence
{
  agri_msgs__msg__WeatherForecast * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} agri_msgs__msg__WeatherForecast__Sequence;

#ifdef __cplusplus
}
#endif

#endif  // AGRI_MSGS__MSG__DETAIL__WEATHER_FORECAST__STRUCT_H_
