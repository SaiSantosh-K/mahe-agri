// generated from rosidl_generator_py/resource/_idl_support.c.em
// with input from agri_msgs:msg/WeatherForecast.idl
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
#include "agri_msgs/msg/detail/weather_forecast__struct.h"
#include "agri_msgs/msg/detail/weather_forecast__functions.h"

ROSIDL_GENERATOR_C_IMPORT
bool std_msgs__msg__header__convert_from_py(PyObject * _pymsg, void * _ros_message);
ROSIDL_GENERATOR_C_IMPORT
PyObject * std_msgs__msg__header__convert_to_py(void * raw_ros_message);

ROSIDL_GENERATOR_C_EXPORT
bool agri_msgs__msg__weather_forecast__convert_from_py(PyObject * _pymsg, void * _ros_message)
{
  // check that the passed message is of the expected Python class
  {
    char full_classname_dest[48];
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
    assert(strncmp("agri_msgs.msg._weather_forecast.WeatherForecast", full_classname_dest, 47) == 0);
  }
  agri_msgs__msg__WeatherForecast * ros_message = _ros_message;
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
  {  // rain_mm_24h
    PyObject * field = PyObject_GetAttrString(_pymsg, "rain_mm_24h");
    if (!field) {
      return false;
    }
    assert(PyFloat_Check(field));
    ros_message->rain_mm_24h = (float)PyFloat_AS_DOUBLE(field);
    Py_DECREF(field);
  }
  {  // rain_mm_48h
    PyObject * field = PyObject_GetAttrString(_pymsg, "rain_mm_48h");
    if (!field) {
      return false;
    }
    assert(PyFloat_Check(field));
    ros_message->rain_mm_48h = (float)PyFloat_AS_DOUBLE(field);
    Py_DECREF(field);
  }
  {  // temperature_max
    PyObject * field = PyObject_GetAttrString(_pymsg, "temperature_max");
    if (!field) {
      return false;
    }
    assert(PyFloat_Check(field));
    ros_message->temperature_max = (float)PyFloat_AS_DOUBLE(field);
    Py_DECREF(field);
  }
  {  // temperature_min
    PyObject * field = PyObject_GetAttrString(_pymsg, "temperature_min");
    if (!field) {
      return false;
    }
    assert(PyFloat_Check(field));
    ros_message->temperature_min = (float)PyFloat_AS_DOUBLE(field);
    Py_DECREF(field);
  }
  {  // humidity_forecast
    PyObject * field = PyObject_GetAttrString(_pymsg, "humidity_forecast");
    if (!field) {
      return false;
    }
    assert(PyFloat_Check(field));
    ros_message->humidity_forecast = (float)PyFloat_AS_DOUBLE(field);
    Py_DECREF(field);
  }
  {  // cache_is_fresh
    PyObject * field = PyObject_GetAttrString(_pymsg, "cache_is_fresh");
    if (!field) {
      return false;
    }
    assert(PyBool_Check(field));
    ros_message->cache_is_fresh = (Py_True == field);
    Py_DECREF(field);
  }

  return true;
}

ROSIDL_GENERATOR_C_EXPORT
PyObject * agri_msgs__msg__weather_forecast__convert_to_py(void * raw_ros_message)
{
  /* NOTE(esteve): Call constructor of WeatherForecast */
  PyObject * _pymessage = NULL;
  {
    PyObject * pymessage_module = PyImport_ImportModule("agri_msgs.msg._weather_forecast");
    assert(pymessage_module);
    PyObject * pymessage_class = PyObject_GetAttrString(pymessage_module, "WeatherForecast");
    assert(pymessage_class);
    Py_DECREF(pymessage_module);
    _pymessage = PyObject_CallObject(pymessage_class, NULL);
    Py_DECREF(pymessage_class);
    if (!_pymessage) {
      return NULL;
    }
  }
  agri_msgs__msg__WeatherForecast * ros_message = (agri_msgs__msg__WeatherForecast *)raw_ros_message;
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
  {  // rain_mm_24h
    PyObject * field = NULL;
    field = PyFloat_FromDouble(ros_message->rain_mm_24h);
    {
      int rc = PyObject_SetAttrString(_pymessage, "rain_mm_24h", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }
  {  // rain_mm_48h
    PyObject * field = NULL;
    field = PyFloat_FromDouble(ros_message->rain_mm_48h);
    {
      int rc = PyObject_SetAttrString(_pymessage, "rain_mm_48h", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }
  {  // temperature_max
    PyObject * field = NULL;
    field = PyFloat_FromDouble(ros_message->temperature_max);
    {
      int rc = PyObject_SetAttrString(_pymessage, "temperature_max", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }
  {  // temperature_min
    PyObject * field = NULL;
    field = PyFloat_FromDouble(ros_message->temperature_min);
    {
      int rc = PyObject_SetAttrString(_pymessage, "temperature_min", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }
  {  // humidity_forecast
    PyObject * field = NULL;
    field = PyFloat_FromDouble(ros_message->humidity_forecast);
    {
      int rc = PyObject_SetAttrString(_pymessage, "humidity_forecast", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }
  {  // cache_is_fresh
    PyObject * field = NULL;
    field = PyBool_FromLong(ros_message->cache_is_fresh ? 1 : 0);
    {
      int rc = PyObject_SetAttrString(_pymessage, "cache_is_fresh", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }

  // ownership of _pymessage is transferred to the caller
  return _pymessage;
}
