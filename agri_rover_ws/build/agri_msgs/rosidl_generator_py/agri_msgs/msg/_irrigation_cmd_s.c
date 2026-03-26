// generated from rosidl_generator_py/resource/_idl_support.c.em
// with input from agri_msgs:msg/IrrigationCmd.idl
// generated code does not contain a copyright notice
#define NPY_NO_DEPRECATED_API NPY_1_7_API_VERSION
#include <Python.h>
#include <stdbool.h>
#ifndef _WIN32
# pragma GCC diagnostic push
# pragma GCC diagnostic ignored "-Wunused-function"
#endif
#include "numpy/ndarrayobject.h"
#ifndef _WIN32
# pragma GCC diagnostic pop
#endif
#include "rosidl_runtime_c/visibility_control.h"
#include "agri_msgs/msg/detail/irrigation_cmd__struct.h"
#include "agri_msgs/msg/detail/irrigation_cmd__functions.h"

#include "rosidl_runtime_c/string.h"
#include "rosidl_runtime_c/string_functions.h"

ROSIDL_GENERATOR_C_IMPORT
bool std_msgs__msg__header__convert_from_py(PyObject * _pymsg, void * _ros_message);
ROSIDL_GENERATOR_C_IMPORT
PyObject * std_msgs__msg__header__convert_to_py(void * raw_ros_message);

ROSIDL_GENERATOR_C_EXPORT
bool agri_msgs__msg__irrigation_cmd__convert_from_py(PyObject * _pymsg, void * _ros_message)
{
  // check that the passed message is of the expected Python class
  {
    char full_classname_dest[44];
    {
      char * class_name = NULL;
      char * module_name = NULL;
      {
        PyObject * class_attr = PyObject_GetAttrString(_pymsg, "__class__");
        if (class_attr) {
          PyObject * name_attr = PyObject_GetAttrString(class_attr, "__name__");
          if (name_attr) {
            class_name = (char *)PyUnicode_1BYTE_DATA(name_attr);
            Py_DECREF(name_attr);
          }
          PyObject * module_attr = PyObject_GetAttrString(class_attr, "__module__");
          if (module_attr) {
            module_name = (char *)PyUnicode_1BYTE_DATA(module_attr);
            Py_DECREF(module_attr);
          }
          Py_DECREF(class_attr);
        }
      }
      if (!class_name || !module_name) {
        return false;
      }
      snprintf(full_classname_dest, sizeof(full_classname_dest), "%s.%s", module_name, class_name);
    }
    assert(strncmp("agri_msgs.msg._irrigation_cmd.IrrigationCmd", full_classname_dest, 43) == 0);
  }
  agri_msgs__msg__IrrigationCmd * ros_message = _ros_message;
  {  // header
    PyObject * field = PyObject_GetAttrString(_pymsg, "header");
    if (!field) {
      return false;
    }
    if (!std_msgs__msg__header__convert_from_py(field, &ros_message->header)) {
      Py_DECREF(field);
      return false;
    }
    Py_DECREF(field);
  }
  {  // zone_id
    PyObject * field = PyObject_GetAttrString(_pymsg, "zone_id");
    if (!field) {
      return false;
    }
    assert(PyLong_Check(field));
    ros_message->zone_id = (int32_t)PyLong_AsLong(field);
    Py_DECREF(field);
  }
  {  // valve_open
    PyObject * field = PyObject_GetAttrString(_pymsg, "valve_open");
    if (!field) {
      return false;
    }
    assert(PyBool_Check(field));
    ros_message->valve_open = (Py_True == field);
    Py_DECREF(field);
  }
  {  // flow_duration_sec
    PyObject * field = PyObject_GetAttrString(_pymsg, "flow_duration_sec");
    if (!field) {
      return false;
    }
    assert(PyFloat_Check(field));
    ros_message->flow_duration_sec = (float)PyFloat_AS_DOUBLE(field);
    Py_DECREF(field);
  }
  {  // deficit_mm
    PyObject * field = PyObject_GetAttrString(_pymsg, "deficit_mm");
    if (!field) {
      return false;
    }
    assert(PyFloat_Check(field));
    ros_message->deficit_mm = (float)PyFloat_AS_DOUBLE(field);
    Py_DECREF(field);
  }
  {  // trigger_reason
    PyObject * field = PyObject_GetAttrString(_pymsg, "trigger_reason");
    if (!field) {
      return false;
    }
    assert(PyUnicode_Check(field));
    PyObject * encoded_field = PyUnicode_AsUTF8String(field);
    if (!encoded_field) {
      Py_DECREF(field);
      return false;
    }
    rosidl_runtime_c__String__assign(&ros_message->trigger_reason, PyBytes_AS_STRING(encoded_field));
    Py_DECREF(encoded_field);
    Py_DECREF(field);
  }

  return true;
}

ROSIDL_GENERATOR_C_EXPORT
PyObject * agri_msgs__msg__irrigation_cmd__convert_to_py(void * raw_ros_message)
{
  /* NOTE(esteve): Call constructor of IrrigationCmd */
  PyObject * _pymessage = NULL;
  {
    PyObject * pymessage_module = PyImport_ImportModule("agri_msgs.msg._irrigation_cmd");
    assert(pymessage_module);
    PyObject * pymessage_class = PyObject_GetAttrString(pymessage_module, "IrrigationCmd");
    assert(pymessage_class);
    Py_DECREF(pymessage_module);
    _pymessage = PyObject_CallObject(pymessage_class, NULL);
    Py_DECREF(pymessage_class);
    if (!_pymessage) {
      return NULL;
    }
  }
  agri_msgs__msg__IrrigationCmd * ros_message = (agri_msgs__msg__IrrigationCmd *)raw_ros_message;
  {  // header
    PyObject * field = NULL;
    field = std_msgs__msg__header__convert_to_py(&ros_message->header);
    if (!field) {
      return NULL;
    }
    {
      int rc = PyObject_SetAttrString(_pymessage, "header", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }
  {  // zone_id
    PyObject * field = NULL;
    field = PyLong_FromLong(ros_message->zone_id);
    {
      int rc = PyObject_SetAttrString(_pymessage, "zone_id", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }
  {  // valve_open
    PyObject * field = NULL;
    field = PyBool_FromLong(ros_message->valve_open ? 1 : 0);
    {
      int rc = PyObject_SetAttrString(_pymessage, "valve_open", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }
  {  // flow_duration_sec
    PyObject * field = NULL;
    field = PyFloat_FromDouble(ros_message->flow_duration_sec);
    {
      int rc = PyObject_SetAttrString(_pymessage, "flow_duration_sec", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }
  {  // deficit_mm
    PyObject * field = NULL;
    field = PyFloat_FromDouble(ros_message->deficit_mm);
    {
      int rc = PyObject_SetAttrString(_pymessage, "deficit_mm", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }
  {  // trigger_reason
    PyObject * field = NULL;
    field = PyUnicode_DecodeUTF8(
      ros_message->trigger_reason.data,
      strlen(ros_message->trigger_reason.data),
      "replace");
    if (!field) {
      return NULL;
    }
    {
      int rc = PyObject_SetAttrString(_pymessage, "trigger_reason", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }

  // ownership of _pymessage is transferred to the caller
  return _pymessage;
}
