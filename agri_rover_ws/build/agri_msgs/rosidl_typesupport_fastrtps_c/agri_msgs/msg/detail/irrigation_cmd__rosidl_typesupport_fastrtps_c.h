// generated from rosidl_typesupport_fastrtps_c/resource/idl__rosidl_typesupport_fastrtps_c.h.em
// with input from agri_msgs:msg/IrrigationCmd.idl
// generated code does not contain a copyright notice
#ifndef AGRI_MSGS__MSG__DETAIL__IRRIGATION_CMD__ROSIDL_TYPESUPPORT_FASTRTPS_C_H_
#define AGRI_MSGS__MSG__DETAIL__IRRIGATION_CMD__ROSIDL_TYPESUPPORT_FASTRTPS_C_H_


#include <stddef.h>
#include "rosidl_runtime_c/message_type_support_struct.h"
#include "rosidl_typesupport_interface/macros.h"
#include "agri_msgs/msg/rosidl_typesupport_fastrtps_c__visibility_control.h"
#include "agri_msgs/msg/detail/irrigation_cmd__struct.h"
#include "fastcdr/Cdr.h"

#ifdef __cplusplus
extern "C"
{
#endif

ROSIDL_TYPESUPPORT_FASTRTPS_C_PUBLIC_agri_msgs
bool cdr_serialize_agri_msgs__msg__IrrigationCmd(
  const agri_msgs__msg__IrrigationCmd * ros_message,
  eprosima::fastcdr::Cdr & cdr);

ROSIDL_TYPESUPPORT_FASTRTPS_C_PUBLIC_agri_msgs
bool cdr_deserialize_agri_msgs__msg__IrrigationCmd(
  eprosima::fastcdr::Cdr &,
  agri_msgs__msg__IrrigationCmd * ros_message);

ROSIDL_TYPESUPPORT_FASTRTPS_C_PUBLIC_agri_msgs
size_t get_serialized_size_agri_msgs__msg__IrrigationCmd(
  const void * untyped_ros_message,
  size_t current_alignment);

ROSIDL_TYPESUPPORT_FASTRTPS_C_PUBLIC_agri_msgs
size_t max_serialized_size_agri_msgs__msg__IrrigationCmd(
  bool & full_bounded,
  bool & is_plain,
  size_t current_alignment);

ROSIDL_TYPESUPPORT_FASTRTPS_C_PUBLIC_agri_msgs
bool cdr_serialize_key_agri_msgs__msg__IrrigationCmd(
  const agri_msgs__msg__IrrigationCmd * ros_message,
  eprosima::fastcdr::Cdr & cdr);

ROSIDL_TYPESUPPORT_FASTRTPS_C_PUBLIC_agri_msgs
size_t get_serialized_size_key_agri_msgs__msg__IrrigationCmd(
  const void * untyped_ros_message,
  size_t current_alignment);

ROSIDL_TYPESUPPORT_FASTRTPS_C_PUBLIC_agri_msgs
size_t max_serialized_size_key_agri_msgs__msg__IrrigationCmd(
  bool & full_bounded,
  bool & is_plain,
  size_t current_alignment);

ROSIDL_TYPESUPPORT_FASTRTPS_C_PUBLIC_agri_msgs
const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_fastrtps_c, agri_msgs, msg, IrrigationCmd)();

#ifdef __cplusplus
}
#endif

#endif  // AGRI_MSGS__MSG__DETAIL__IRRIGATION_CMD__ROSIDL_TYPESUPPORT_FASTRTPS_C_H_
