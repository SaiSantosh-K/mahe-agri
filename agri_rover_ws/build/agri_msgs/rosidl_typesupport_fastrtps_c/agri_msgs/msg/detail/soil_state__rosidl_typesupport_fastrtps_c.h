// generated from rosidl_typesupport_fastrtps_c/resource/idl__rosidl_typesupport_fastrtps_c.h.em
// with input from agri_msgs:msg/SoilState.idl
// generated code does not contain a copyright notice
#ifndef AGRI_MSGS__MSG__DETAIL__SOIL_STATE__ROSIDL_TYPESUPPORT_FASTRTPS_C_H_
#define AGRI_MSGS__MSG__DETAIL__SOIL_STATE__ROSIDL_TYPESUPPORT_FASTRTPS_C_H_


#include <stddef.h>
#include "rosidl_runtime_c/message_type_support_struct.h"
#include "rosidl_typesupport_interface/macros.h"
#include "agri_msgs/msg/rosidl_typesupport_fastrtps_c__visibility_control.h"
#include "agri_msgs/msg/detail/soil_state__struct.h"
#include "fastcdr/Cdr.h"

#ifdef __cplusplus
extern "C"
{
#endif

ROSIDL_TYPESUPPORT_FASTRTPS_C_PUBLIC_agri_msgs
bool cdr_serialize_agri_msgs__msg__SoilState(
  const agri_msgs__msg__SoilState * ros_message,
  eprosima::fastcdr::Cdr & cdr);

ROSIDL_TYPESUPPORT_FASTRTPS_C_PUBLIC_agri_msgs
bool cdr_deserialize_agri_msgs__msg__SoilState(
  eprosima::fastcdr::Cdr &,
  agri_msgs__msg__SoilState * ros_message);

ROSIDL_TYPESUPPORT_FASTRTPS_C_PUBLIC_agri_msgs
size_t get_serialized_size_agri_msgs__msg__SoilState(
  const void * untyped_ros_message,
  size_t current_alignment);

ROSIDL_TYPESUPPORT_FASTRTPS_C_PUBLIC_agri_msgs
size_t max_serialized_size_agri_msgs__msg__SoilState(
  bool & full_bounded,
  bool & is_plain,
  size_t current_alignment);

ROSIDL_TYPESUPPORT_FASTRTPS_C_PUBLIC_agri_msgs
bool cdr_serialize_key_agri_msgs__msg__SoilState(
  const agri_msgs__msg__SoilState * ros_message,
  eprosima::fastcdr::Cdr & cdr);

ROSIDL_TYPESUPPORT_FASTRTPS_C_PUBLIC_agri_msgs
size_t get_serialized_size_key_agri_msgs__msg__SoilState(
  const void * untyped_ros_message,
  size_t current_alignment);

ROSIDL_TYPESUPPORT_FASTRTPS_C_PUBLIC_agri_msgs
size_t max_serialized_size_key_agri_msgs__msg__SoilState(
  bool & full_bounded,
  bool & is_plain,
  size_t current_alignment);

ROSIDL_TYPESUPPORT_FASTRTPS_C_PUBLIC_agri_msgs
const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_fastrtps_c, agri_msgs, msg, SoilState)();

#ifdef __cplusplus
}
#endif

#endif  // AGRI_MSGS__MSG__DETAIL__SOIL_STATE__ROSIDL_TYPESUPPORT_FASTRTPS_C_H_
