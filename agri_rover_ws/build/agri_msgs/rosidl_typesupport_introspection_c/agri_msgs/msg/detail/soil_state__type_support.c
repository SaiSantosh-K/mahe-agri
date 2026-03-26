// generated from rosidl_typesupport_introspection_c/resource/idl__type_support.c.em
// with input from agri_msgs:msg/SoilState.idl
// generated code does not contain a copyright notice

#include <stddef.h>
#include "agri_msgs/msg/detail/soil_state__rosidl_typesupport_introspection_c.h"
#include "agri_msgs/msg/rosidl_typesupport_introspection_c__visibility_control.h"
#include "rosidl_typesupport_introspection_c/field_types.h"
#include "rosidl_typesupport_introspection_c/identifier.h"
#include "rosidl_typesupport_introspection_c/message_introspection.h"
#include "agri_msgs/msg/detail/soil_state__functions.h"
#include "agri_msgs/msg/detail/soil_state__struct.h"


// Include directives for member types
// Member `header`
#include "std_msgs/msg/header.h"
// Member `header`
#include "std_msgs/msg/detail/header__rosidl_typesupport_introspection_c.h"

#ifdef __cplusplus
extern "C"
{
#endif

void agri_msgs__msg__SoilState__rosidl_typesupport_introspection_c__SoilState_init_function(
  void * message_memory, enum rosidl_runtime_c__message_initialization _init)
{
  // TODO(karsten1987): initializers are not yet implemented for typesupport c
  // see https://github.com/ros2/ros2/issues/397
  (void) _init;
  agri_msgs__msg__SoilState__init(message_memory);
}

void agri_msgs__msg__SoilState__rosidl_typesupport_introspection_c__SoilState_fini_function(void * message_memory)
{
  agri_msgs__msg__SoilState__fini(message_memory);
}

size_t agri_msgs__msg__SoilState__rosidl_typesupport_introspection_c__size_function__SoilState__moisture(
  const void * untyped_member)
{
  (void)untyped_member;
  return 4;
}

const void * agri_msgs__msg__SoilState__rosidl_typesupport_introspection_c__get_const_function__SoilState__moisture(
  const void * untyped_member, size_t index)
{
  const float * member =
    (const float *)(untyped_member);
  return &member[index];
}

void * agri_msgs__msg__SoilState__rosidl_typesupport_introspection_c__get_function__SoilState__moisture(
  void * untyped_member, size_t index)
{
  float * member =
    (float *)(untyped_member);
  return &member[index];
}

void agri_msgs__msg__SoilState__rosidl_typesupport_introspection_c__fetch_function__SoilState__moisture(
  const void * untyped_member, size_t index, void * untyped_value)
{
  const float * item =
    ((const float *)
    agri_msgs__msg__SoilState__rosidl_typesupport_introspection_c__get_const_function__SoilState__moisture(untyped_member, index));
  float * value =
    (float *)(untyped_value);
  *value = *item;
}

void agri_msgs__msg__SoilState__rosidl_typesupport_introspection_c__assign_function__SoilState__moisture(
  void * untyped_member, size_t index, const void * untyped_value)
{
  float * item =
    ((float *)
    agri_msgs__msg__SoilState__rosidl_typesupport_introspection_c__get_function__SoilState__moisture(untyped_member, index));
  const float * value =
    (const float *)(untyped_value);
  *item = *value;
}

size_t agri_msgs__msg__SoilState__rosidl_typesupport_introspection_c__size_function__SoilState__sensor_valid(
  const void * untyped_member)
{
  (void)untyped_member;
  return 4;
}

const void * agri_msgs__msg__SoilState__rosidl_typesupport_introspection_c__get_const_function__SoilState__sensor_valid(
  const void * untyped_member, size_t index)
{
  const bool * member =
    (const bool *)(untyped_member);
  return &member[index];
}

void * agri_msgs__msg__SoilState__rosidl_typesupport_introspection_c__get_function__SoilState__sensor_valid(
  void * untyped_member, size_t index)
{
  bool * member =
    (bool *)(untyped_member);
  return &member[index];
}

void agri_msgs__msg__SoilState__rosidl_typesupport_introspection_c__fetch_function__SoilState__sensor_valid(
  const void * untyped_member, size_t index, void * untyped_value)
{
  const bool * item =
    ((const bool *)
    agri_msgs__msg__SoilState__rosidl_typesupport_introspection_c__get_const_function__SoilState__sensor_valid(untyped_member, index));
  bool * value =
    (bool *)(untyped_value);
  *value = *item;
}

void agri_msgs__msg__SoilState__rosidl_typesupport_introspection_c__assign_function__SoilState__sensor_valid(
  void * untyped_member, size_t index, const void * untyped_value)
{
  bool * item =
    ((bool *)
    agri_msgs__msg__SoilState__rosidl_typesupport_introspection_c__get_function__SoilState__sensor_valid(untyped_member, index));
  const bool * value =
    (const bool *)(untyped_value);
  *item = *value;
}

static rosidl_typesupport_introspection_c__MessageMember agri_msgs__msg__SoilState__rosidl_typesupport_introspection_c__SoilState_message_member_array[9] = {
  {
    "header",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_MESSAGE,  // type
    0,  // upper bound of string
    NULL,  // members of sub message (initialized later)
    false,  // is key
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(agri_msgs__msg__SoilState, header),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  },
  {
    "moisture",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_FLOAT,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    false,  // is key
    true,  // is array
    4,  // array size
    false,  // is upper bound
    offsetof(agri_msgs__msg__SoilState, moisture),  // bytes offset in struct
    NULL,  // default value
    agri_msgs__msg__SoilState__rosidl_typesupport_introspection_c__size_function__SoilState__moisture,  // size() function pointer
    agri_msgs__msg__SoilState__rosidl_typesupport_introspection_c__get_const_function__SoilState__moisture,  // get_const(index) function pointer
    agri_msgs__msg__SoilState__rosidl_typesupport_introspection_c__get_function__SoilState__moisture,  // get(index) function pointer
    agri_msgs__msg__SoilState__rosidl_typesupport_introspection_c__fetch_function__SoilState__moisture,  // fetch(index, &value) function pointer
    agri_msgs__msg__SoilState__rosidl_typesupport_introspection_c__assign_function__SoilState__moisture,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  },
  {
    "nitrogen",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_FLOAT,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    false,  // is key
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(agri_msgs__msg__SoilState, nitrogen),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  },
  {
    "phosphorus",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_FLOAT,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    false,  // is key
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(agri_msgs__msg__SoilState, phosphorus),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  },
  {
    "potassium",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_FLOAT,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    false,  // is key
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(agri_msgs__msg__SoilState, potassium),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  },
  {
    "temperature",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_FLOAT,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    false,  // is key
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(agri_msgs__msg__SoilState, temperature),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  },
  {
    "humidity",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_FLOAT,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    false,  // is key
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(agri_msgs__msg__SoilState, humidity),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  },
  {
    "rain_detected",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_BOOLEAN,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    false,  // is key
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(agri_msgs__msg__SoilState, rain_detected),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  },
  {
    "sensor_valid",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_BOOLEAN,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    false,  // is key
    true,  // is array
    4,  // array size
    false,  // is upper bound
    offsetof(agri_msgs__msg__SoilState, sensor_valid),  // bytes offset in struct
    NULL,  // default value
    agri_msgs__msg__SoilState__rosidl_typesupport_introspection_c__size_function__SoilState__sensor_valid,  // size() function pointer
    agri_msgs__msg__SoilState__rosidl_typesupport_introspection_c__get_const_function__SoilState__sensor_valid,  // get_const(index) function pointer
    agri_msgs__msg__SoilState__rosidl_typesupport_introspection_c__get_function__SoilState__sensor_valid,  // get(index) function pointer
    agri_msgs__msg__SoilState__rosidl_typesupport_introspection_c__fetch_function__SoilState__sensor_valid,  // fetch(index, &value) function pointer
    agri_msgs__msg__SoilState__rosidl_typesupport_introspection_c__assign_function__SoilState__sensor_valid,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  }
};

static const rosidl_typesupport_introspection_c__MessageMembers agri_msgs__msg__SoilState__rosidl_typesupport_introspection_c__SoilState_message_members = {
  "agri_msgs__msg",  // message namespace
  "SoilState",  // message name
  9,  // number of fields
  sizeof(agri_msgs__msg__SoilState),
  false,  // has_any_key_member_
  agri_msgs__msg__SoilState__rosidl_typesupport_introspection_c__SoilState_message_member_array,  // message members
  agri_msgs__msg__SoilState__rosidl_typesupport_introspection_c__SoilState_init_function,  // function to initialize message memory (memory has to be allocated)
  agri_msgs__msg__SoilState__rosidl_typesupport_introspection_c__SoilState_fini_function  // function to terminate message instance (will not free memory)
};

// this is not const since it must be initialized on first access
// since C does not allow non-integral compile-time constants
static rosidl_message_type_support_t agri_msgs__msg__SoilState__rosidl_typesupport_introspection_c__SoilState_message_type_support_handle = {
  0,
  &agri_msgs__msg__SoilState__rosidl_typesupport_introspection_c__SoilState_message_members,
  get_message_typesupport_handle_function,
  &agri_msgs__msg__SoilState__get_type_hash,
  &agri_msgs__msg__SoilState__get_type_description,
  &agri_msgs__msg__SoilState__get_type_description_sources,
};

ROSIDL_TYPESUPPORT_INTROSPECTION_C_EXPORT_agri_msgs
const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, agri_msgs, msg, SoilState)() {
  agri_msgs__msg__SoilState__rosidl_typesupport_introspection_c__SoilState_message_member_array[0].members_ =
    ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, std_msgs, msg, Header)();
  if (!agri_msgs__msg__SoilState__rosidl_typesupport_introspection_c__SoilState_message_type_support_handle.typesupport_identifier) {
    agri_msgs__msg__SoilState__rosidl_typesupport_introspection_c__SoilState_message_type_support_handle.typesupport_identifier =
      rosidl_typesupport_introspection_c__identifier;
  }
  return &agri_msgs__msg__SoilState__rosidl_typesupport_introspection_c__SoilState_message_type_support_handle;
}
#ifdef __cplusplus
}
#endif
