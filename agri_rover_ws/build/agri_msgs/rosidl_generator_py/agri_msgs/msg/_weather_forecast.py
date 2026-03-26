# generated from rosidl_generator_py/resource/_idl.py.em
# with input from agri_msgs:msg/WeatherForecast.idl
# generated code does not contain a copyright notice

# This is being done at the module level and not on the instance level to avoid looking
# for the same variable multiple times on each instance. This variable is not supposed to
# change during runtime so it makes sense to only look for it once.
from os import getenv

ros_python_check_fields = getenv('ROS_PYTHON_CHECK_FIELDS', default='')


# Import statements for member types

import builtins  # noqa: E402, I100

import math  # noqa: E402, I100

import rosidl_parser.definition  # noqa: E402, I100


class Metaclass_WeatherForecast(type):
    """Metaclass of message 'WeatherForecast'."""

    _CREATE_ROS_MESSAGE = None
    _CONVERT_FROM_PY = None
    _CONVERT_TO_PY = None
    _DESTROY_ROS_MESSAGE = None
    _TYPE_SUPPORT = None

    __constants = {
    }

    @classmethod
    def __import_type_support__(cls):
        try:
            from rosidl_generator_py import import_type_support
            module = import_type_support('agri_msgs')
        except ImportError:
            import logging
            import traceback
            logger = logging.getLogger(
                'agri_msgs.msg.WeatherForecast')
            logger.debug(
                'Failed to import needed modules for type support:\n' +
                traceback.format_exc())
        else:
            cls._CREATE_ROS_MESSAGE = module.create_ros_message_msg__msg__weather_forecast
            cls._CONVERT_FROM_PY = module.convert_from_py_msg__msg__weather_forecast
            cls._CONVERT_TO_PY = module.convert_to_py_msg__msg__weather_forecast
            cls._TYPE_SUPPORT = module.type_support_msg__msg__weather_forecast
            cls._DESTROY_ROS_MESSAGE = module.destroy_ros_message_msg__msg__weather_forecast

            from std_msgs.msg import Header
            if Header.__class__._TYPE_SUPPORT is None:
                Header.__class__.__import_type_support__()

    @classmethod
    def __prepare__(cls, name, bases, **kwargs):
        # list constant names here so that they appear in the help text of
        # the message class under "Data and other attributes defined here:"
        # as well as populate each message instance
        return {
        }


class WeatherForecast(metaclass=Metaclass_WeatherForecast):
    """Message class 'WeatherForecast'."""

    __slots__ = [
        '_header',
        '_rain_mm_24h',
        '_rain_mm_48h',
        '_temperature_max',
        '_temperature_min',
        '_humidity_forecast',
        '_cache_is_fresh',
        '_check_fields',
    ]

    _fields_and_field_types = {
        'header': 'std_msgs/Header',
        'rain_mm_24h': 'float',
        'rain_mm_48h': 'float',
        'temperature_max': 'float',
        'temperature_min': 'float',
        'humidity_forecast': 'float',
        'cache_is_fresh': 'boolean',
    }

    # This attribute is used to store an rosidl_parser.definition variable
    # related to the data type of each of the components the message.
    SLOT_TYPES = (
        rosidl_parser.definition.NamespacedType(['std_msgs', 'msg'], 'Header'),  # noqa: E501
        rosidl_parser.definition.BasicType('float'),  # noqa: E501
        rosidl_parser.definition.BasicType('float'),  # noqa: E501
        rosidl_parser.definition.BasicType('float'),  # noqa: E501
        rosidl_parser.definition.BasicType('float'),  # noqa: E501
        rosidl_parser.definition.BasicType('float'),  # noqa: E501
        rosidl_parser.definition.BasicType('boolean'),  # noqa: E501
    )

    def __init__(self, **kwargs):
        if 'check_fields' in kwargs:
            self._check_fields = kwargs['check_fields']
        else:
            self._check_fields = ros_python_check_fields == '1'
        if self._check_fields:
            assert all('_' + key in self.__slots__ for key in kwargs.keys()), \
                'Invalid arguments passed to constructor: %s' % \
                ', '.join(sorted(k for k in kwargs.keys() if '_' + k not in self.__slots__))
        from std_msgs.msg import Header
        self.header = kwargs.get('header', Header())
        self.rain_mm_24h = kwargs.get('rain_mm_24h', float())
        self.rain_mm_48h = kwargs.get('rain_mm_48h', float())
        self.temperature_max = kwargs.get('temperature_max', float())
        self.temperature_min = kwargs.get('temperature_min', float())
        self.humidity_forecast = kwargs.get('humidity_forecast', float())
        self.cache_is_fresh = kwargs.get('cache_is_fresh', bool())

    def __repr__(self):
        typename = self.__class__.__module__.split('.')
        typename.pop()
        typename.append(self.__class__.__name__)
        args = []
        for s, t in zip(self.get_fields_and_field_types().keys(), self.SLOT_TYPES):
            field = getattr(self, s)
            fieldstr = repr(field)
            # We use Python array type for fields that can be directly stored
            # in them, and "normal" sequences for everything else.  If it is
            # a type that we store in an array, strip off the 'array' portion.
            if (
                isinstance(t, rosidl_parser.definition.AbstractSequence) and
                isinstance(t.value_type, rosidl_parser.definition.BasicType) and
                t.value_type.typename in ['float', 'double', 'int8', 'uint8', 'int16', 'uint16', 'int32', 'uint32', 'int64', 'uint64']
            ):
                if len(field) == 0:
                    fieldstr = '[]'
                else:
                    if self._check_fields:
                        assert fieldstr.startswith('array(')
                    prefix = "array('X', "
                    suffix = ')'
                    fieldstr = fieldstr[len(prefix):-len(suffix)]
            args.append(s + '=' + fieldstr)
        return '%s(%s)' % ('.'.join(typename), ', '.join(args))

    def __eq__(self, other):
        if not isinstance(other, self.__class__):
            return False
        if self.header != other.header:
            return False
        if self.rain_mm_24h != other.rain_mm_24h:
            return False
        if self.rain_mm_48h != other.rain_mm_48h:
            return False
        if self.temperature_max != other.temperature_max:
            return False
        if self.temperature_min != other.temperature_min:
            return False
        if self.humidity_forecast != other.humidity_forecast:
            return False
        if self.cache_is_fresh != other.cache_is_fresh:
            return False
        return True

    @classmethod
    def get_fields_and_field_types(cls):
        from copy import copy
        return copy(cls._fields_and_field_types)

    @builtins.property
    def header(self):
        """Message field 'header'."""
        return self._header

    @header.setter
    def header(self, value):
        if self._check_fields:
            from std_msgs.msg import Header
            assert \
                isinstance(value, Header), \
                "The 'header' field must be a sub message of type 'Header'"
        self._header = value

    @builtins.property
    def rain_mm_24h(self):
        """Message field 'rain_mm_24h'."""
        return self._rain_mm_24h

    @rain_mm_24h.setter
    def rain_mm_24h(self, value):
        if self._check_fields:
            assert \
                isinstance(value, float), \
                "The 'rain_mm_24h' field must be of type 'float'"
            assert not (value < -3.402823466e+38 or value > 3.402823466e+38) or math.isinf(value), \
                "The 'rain_mm_24h' field must be a float in [-3.402823466e+38, 3.402823466e+38]"
        self._rain_mm_24h = value

    @builtins.property
    def rain_mm_48h(self):
        """Message field 'rain_mm_48h'."""
        return self._rain_mm_48h

    @rain_mm_48h.setter
    def rain_mm_48h(self, value):
        if self._check_fields:
            assert \
                isinstance(value, float), \
                "The 'rain_mm_48h' field must be of type 'float'"
            assert not (value < -3.402823466e+38 or value > 3.402823466e+38) or math.isinf(value), \
                "The 'rain_mm_48h' field must be a float in [-3.402823466e+38, 3.402823466e+38]"
        self._rain_mm_48h = value

    @builtins.property
    def temperature_max(self):
        """Message field 'temperature_max'."""
        return self._temperature_max

    @temperature_max.setter
    def temperature_max(self, value):
        if self._check_fields:
            assert \
                isinstance(value, float), \
                "The 'temperature_max' field must be of type 'float'"
            assert not (value < -3.402823466e+38 or value > 3.402823466e+38) or math.isinf(value), \
                "The 'temperature_max' field must be a float in [-3.402823466e+38, 3.402823466e+38]"
        self._temperature_max = value

    @builtins.property
    def temperature_min(self):
        """Message field 'temperature_min'."""
        return self._temperature_min

    @temperature_min.setter
    def temperature_min(self, value):
        if self._check_fields:
            assert \
                isinstance(value, float), \
                "The 'temperature_min' field must be of type 'float'"
            assert not (value < -3.402823466e+38 or value > 3.402823466e+38) or math.isinf(value), \
                "The 'temperature_min' field must be a float in [-3.402823466e+38, 3.402823466e+38]"
        self._temperature_min = value

    @builtins.property
    def humidity_forecast(self):
        """Message field 'humidity_forecast'."""
        return self._humidity_forecast

    @humidity_forecast.setter
    def humidity_forecast(self, value):
        if self._check_fields:
            assert \
                isinstance(value, float), \
                "The 'humidity_forecast' field must be of type 'float'"
            assert not (value < -3.402823466e+38 or value > 3.402823466e+38) or math.isinf(value), \
                "The 'humidity_forecast' field must be a float in [-3.402823466e+38, 3.402823466e+38]"
        self._humidity_forecast = value

    @builtins.property
    def cache_is_fresh(self):
        """Message field 'cache_is_fresh'."""
        return self._cache_is_fresh

    @cache_is_fresh.setter
    def cache_is_fresh(self, value):
        if self._check_fields:
            assert \
                isinstance(value, bool), \
                "The 'cache_is_fresh' field must be of type 'bool'"
        self._cache_is_fresh = value
