// generated from rosidl_generator_c/resource/idl__struct.h.em
// with input from agri_msgs:msg/SoilState.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "agri_msgs/msg/soil_state.h"


#ifndef AGRI_MSGS__MSG__DETAIL__SOIL_STATE__STRUCT_H_
#define AGRI_MSGS__MSG__DETAIL__SOIL_STATE__STRUCT_H_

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

/// Struct defined in msg/SoilState in the package agri_msgs.
typedef struct agri_msgs__msg__SoilState
{
  std_msgs__msg__Header header;
  float moisture[4];
  float nitrogen;
  float phosphorus;
  float potassium;
  float temperature;
  float humidity;
  bool rain_detected;
  bool sensor_valid[4];
} agri_msgs__msg__SoilState;

// Struct for a sequence of agri_msgs__msg__SoilState.
typedef struct agri_msgs__msg__SoilState__Sequence
{
  agri_msgs__msg__SoilState * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} agri_msgs__msg__SoilState__Sequence;

#ifdef __cplusplus
}
#endif

#endif  // AGRI_MSGS__MSG__DETAIL__SOIL_STATE__STRUCT_H_
