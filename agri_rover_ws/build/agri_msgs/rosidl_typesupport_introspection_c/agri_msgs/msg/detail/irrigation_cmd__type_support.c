// generated from rosidl_typesupport_introspection_c/resource/idl__type_support.c.em
// with input from agri_msgs:msg/IrrigationCmd.idl
// generated code does not contain a copyright notice

#include <stddef.h>
#include "agri_msgs/msg/detail/irrigation_cmd__rosidl_typesupport_introspection_c.h"
#include "agri_msgs/msg/rosidl_typesupport_introspection_c__visibility_control.h"
#include "rosidl_typesupport_introspection_c/field_types.h"
#include "rosidl_typesupport_introspection_c/identifier.h"
#include "rosidl_typesupport_introspection_c/message_introspection.h"
#include "agri_msgs/msg/detail/irrigation_cmd__functions.h"
#include "agri_msgs/msg/detail/irrigation_cmd__struct.h"


// Include directives for member types
// Member `header`
#include "std_msgs/msg/header.h"
// Member `header`
#include "std_msgs/msg/detail/header__rosidl_typesupport_introspection_c.h"
// Member `trigger_reason`
#include "rosidl_runtime_c/string_functions.h"

#ifdef __cplusplus
extern "C"
{
#endif

void agri_msgs__msg__IrrigationCmd__rosidl_typesupport_introspection_c__IrrigationCmd_init_function(
  void * message_memory, enum rosidl_runtime_c__message_initialization _init)
{
  // TODO(karsten1987): initializers are not yet implemented for typesupport c
  // see https://github.com/ros2/ros2/issues/397
  (void) _init;
  agri_msgs__msg__IrrigationCmd__init(message_memory);
}

void agri_msgs__msg__IrrigationCmd__rosidl_typesupport_introspection_c__IrrigationCmd_fini_function(void * message_memory)
{
  agri_msgs__msg__IrrigationCmd__fini(message_memory);
}

static rosidl_typesupport_introspection_c__MessageMember agri_msgs__msg__IrrigationCmd__rosidl_typesupport_introspection_c__IrrigationCmd_message_member_array[6] = {
  {
    "header",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_MESSAGE,  // type
    0,  // upper bound of string
    NULL,  // members of sub message (initialized later)
    false,  // is key
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(agri_msgs__msg__IrrigationCmd, header),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  },
  {
    "zone_id",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_INT32,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    false,  // is key
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(agri_msgs__msg__IrrigationCmd, zone_id),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  },
  {
    "valve_open",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_BOOLEAN,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    false,  // is key
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(agri_msgs__msg__IrrigationCmd, valve_open),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  },
  {
    "flow_duration_sec",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_FLOAT,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    false,  // is key
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(agri_msgs__msg__IrrigationCmd, flow_duration_sec),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  },
  {
    "deficit_mm",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_FLOAT,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    false,  // is key
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(agri_msgs__msg__IrrigationCmd, deficit_mm),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  },
  {
    "trigger_reason",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_STRING,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    false,  // is key
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(agri_msgs__msg__IrrigationCmd, trigger_reason),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  }
};

static const rosidl_typesupport_introspection_c__MessageMembers agri_msgs__msg__IrrigationCmd__rosidl_typesupport_introspection_c__IrrigationCmd_message_members = {
  "agri_msgs__msg",  // message namespace
  "IrrigationCmd",  // message name
  6,  // number of fields
  sizeof(agri_msgs__msg__IrrigationCmd),
  false,  // has_any_key_member_
  agri_msgs__msg__IrrigationCmd__rosidl_typesupport_introspection_c__IrrigationCmd_message_member_array,  // message members
  agri_msgs__msg__IrrigationCmd__rosidl_typesupport_introspection_c__IrrigationCmd_init_function,  // function to initialize message memory (memory has to be allocated)
  agri_msgs__msg__IrrigationCmd__rosidl_typesupport_introspection_c__IrrigationCmd_fini_function  // function to terminate message instance (will not free memory)
};

// this is not const since it must be initialized on first access
// since C does not allow non-integral compile-time constants
static rosidl_message_type_support_t agri_msgs__msg__IrrigationCmd__rosidl_typesupport_introspection_c__IrrigationCmd_message_type_support_handle = {
  0,
  &agri_msgs__msg__IrrigationCmd__rosidl_typesupport_introspection_c__IrrigationCmd_message_members,
  get_message_typesupport_handle_function,
  &agri_msgs__msg__IrrigationCmd__get_type_hash,
  &agri_msgs__msg__IrrigationCmd__get_type_description,
  &agri_msgs__msg__IrrigationCmd__get_type_description_sources,
};

ROSIDL_TYPESUPPORT_INTROSPECTION_C_EXPORT_agri_msgs
const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, agri_msgs, msg, IrrigationCmd)() {
  agri_msgs__msg__IrrigationCmd__rosidl_typesupport_introspection_c__IrrigationCmd_message_member_array[0].members_ =
    ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, std_msgs, msg, Header)();
  if (!agri_msgs__msg__IrrigationCmd__rosidl_typesupport_introspection_c__IrrigationCmd_message_type_support_handle.typesupport_identifier) {
    agri_msgs__msg__IrrigationCmd__rosidl_typesupport_introspection_c__IrrigationCmd_message_type_support_handle.typesupport_identifier =
      rosidl_typesupport_introspection_c__identifier;
  }
  return &agri_msgs__msg__IrrigationCmd__rosidl_typesupport_introspection_c__IrrigationCmd_message_type_support_handle;
}
#ifdef __cplusplus
}
#endif
