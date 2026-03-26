// generated from rosidl_typesupport_fastrtps_c/resource/idl__rosidl_typesupport_fastrtps_c.h.em
// with input from agri_msgs:msg/WeatherForecast.idl
// generated code does not contain a copyright notice
#ifndef AGRI_MSGS__MSG__DETAIL__WEATHER_FORECAST__ROSIDL_TYPESUPPORT_FASTRTPS_C_H_
#define AGRI_MSGS__MSG__DETAIL__WEATHER_FORECAST__ROSIDL_TYPESUPPORT_FASTRTPS_C_H_


#include <stddef.h>
#include "rosidl_runtime_c/message_type_support_struct.h"
#include "rosidl_typesupport_interface/macros.h"
#include "agri_msgs/msg/rosidl_typesupport_fastrtps_c__visibility_control.h"
#include "agri_msgs/msg/detail/weather_forecast__struct.h"
#include "fastcdr/Cdr.h"

#ifdef __cplusplus
extern "C"
{
#endif

ROSIDL_TYPESUPPORT_FASTRTPS_C_PUBLIC_agri_msgs
bool cdr_serialize_agri_msgs__msg__WeatherForecast(
  const agri_msgs__msg__WeatherForecast * ros_message,
  eprosima::fastcdr::Cdr & cdr);

ROSIDL_TYPESUPPORT_FASTRTPS_C_PUBLIC_agri_msgs
bool cdr_deserialize_agri_msgs__msg__WeatherForecast(
  eprosima::fastcdr::Cdr &,
  agri_msgs__msg__WeatherForecast * ros_message);

ROSIDL_TYPESUPPORT_FASTRTPS_C_PUBLIC_agri_msgs
size_t get_serialized_size_agri_msgs__msg__WeatherForecast(
  const void * untyped_ros_message,
  size_t current_alignment);

ROSIDL_TYPESUPPORT_FASTRTPS_C_PUBLIC_agri_msgs
size_t max_serialized_size_agri_msgs__msg__WeatherForecast(
  bool & full_bounded,
  bool & is_plain,
  size_t current_alignment);

ROSIDL_TYPESUPPORT_FASTRTPS_C_PUBLIC_agri_msgs
bool cdr_serialize_key_agri_msgs__msg__WeatherForecast(
  const agri_msgs__msg__WeatherForecast * ros_message,
  eprosima::fastcdr::Cdr & cdr);

ROSIDL_TYPESUPPORT_FASTRTPS_C_PUBLIC_agri_msgs
size_t get_serialized_size_key_agri_msgs__msg__WeatherForecast(
  const void * untyped_ros_message,
  size_t current_alignment);

ROSIDL_TYPESUPPORT_FASTRTPS_C_PUBLIC_agri_msgs
size_t max_serialized_size_key_agri_msgs__msg__WeatherForecast(
  bool & full_bounded,
  bool & is_plain,
  size_t current_alignment);

ROSIDL_TYPESUPPORT_FASTRTPS_C_PUBLIC_agri_msgs
const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_fastrtps_c, agri_msgs, msg, WeatherForecast)();

#ifdef __cplusplus
}
#endif

#endif  // AGRI_MSGS__MSG__DETAIL__WEATHER_FORECAST__ROSIDL_TYPESUPPORT_FASTRTPS_C_H_
