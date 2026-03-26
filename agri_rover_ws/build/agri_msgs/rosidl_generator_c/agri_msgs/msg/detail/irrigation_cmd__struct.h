// generated from rosidl_generator_c/resource/idl__struct.h.em
// with input from agri_msgs:msg/IrrigationCmd.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "agri_msgs/msg/irrigation_cmd.h"


#ifndef AGRI_MSGS__MSG__DETAIL__IRRIGATION_CMD__STRUCT_H_
#define AGRI_MSGS__MSG__DETAIL__IRRIGATION_CMD__STRUCT_H_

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
// Member 'trigger_reason'
#include "rosidl_runtime_c/string.h"

/// Struct defined in msg/IrrigationCmd in the package agri_msgs.
typedef struct agri_msgs__msg__IrrigationCmd
{
  std_msgs__msg__Header header;
  int32_t zone_id;
  bool valve_open;
  float flow_duration_sec;
  float deficit_mm;
  rosidl_runtime_c__String trigger_reason;
} agri_msgs__msg__IrrigationCmd;

// Struct for a sequence of agri_msgs__msg__IrrigationCmd.
typedef struct agri_msgs__msg__IrrigationCmd__Sequence
{
  agri_msgs__msg__IrrigationCmd * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} agri_msgs__msg__IrrigationCmd__Sequence;

#ifdef __cplusplus
}
#endif

#endif  // AGRI_MSGS__MSG__DETAIL__IRRIGATION_CMD__STRUCT_H_
