# generated from rosidl_generator_py/resource/_idl.py.em
# with input from agri_msgs:msg/SoilState.idl
# generated code does not contain a copyright notice

# This is being done at the module level and not on the instance level to avoid looking
# for the same variable multiple times on each instance. This variable is not supposed to
# change during runtime so it makes sense to only look for it once.
from os import getenv

ros_python_check_fields = getenv('ROS_PYTHON_CHECK_FIELDS', default='')


# Import statements for member types

import builtins  # noqa: E402, I100

import math  # noqa: E402, I100

# Member 'moisture'
import numpy  # noqa: E402, I100

import rosidl_parser.definition  # noqa: E402, I100


class Metaclass_SoilState(type):
    """Metaclass of message 'SoilState'."""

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
                'agri_msgs.msg.SoilState')
            logger.debug(
                'Failed to import needed modules for type support:\n' +
                traceback.format_exc())
        else:
            cls._CREATE_ROS_MESSAGE = module.create_ros_message_msg__msg__soil_state
            cls._CONVERT_FROM_PY = module.convert_from_py_msg__msg__soil_state
            cls._CONVERT_TO_PY = module.convert_to_py_msg__msg__soil_state
            cls._TYPE_SUPPORT = module.type_support_msg__msg__soil_state
            cls._DESTROY_ROS_MESSAGE = module.destroy_ros_message_msg__msg__soil_state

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


class SoilState(metaclass=Metaclass_SoilState):
    """Message class 'SoilState'."""

    __slots__ = [
        '_header',
        '_moisture',
        '_nitrogen',
        '_phosphorus',
        '_potassium',
        '_temperature',
        '_humidity',
        '_rain_detected',
        '_sensor_valid',
        '_check_fields',
    ]

    _fields_and_field_types = {
        'header': 'std_msgs/Header',
        'moisture': 'float[4]',
        'nitrogen': 'float',
        'phosphorus': 'float',
        'potassium': 'float',
        'temperature': 'float',
        'humidity': 'float',
        'rain_detected': 'boolean',
        'sensor_valid': 'boolean[4]',
    }

    # This attribute is used to store an rosidl_parser.definition variable
    # related to the data type of each of the components the message.
    SLOT_TYPES = (
        rosidl_parser.definition.NamespacedType(['std_msgs', 'msg'], 'Header'),  # noqa: E501
        rosidl_parser.definition.Array(rosidl_parser.definition.BasicType('float'), 4),  # noqa: E501
        rosidl_parser.definition.BasicType('float'),  # noqa: E501
        rosidl_parser.definition.BasicType('float'),  # noqa: E501
        rosidl_parser.definition.BasicType('float'),  # noqa: E501
        rosidl_parser.definition.BasicType('float'),  # noqa: E501
        rosidl_parser.definition.BasicType('float'),  # noqa: E501
        rosidl_parser.definition.BasicType('boolean'),  # noqa: E501
        rosidl_parser.definition.Array(rosidl_parser.definition.BasicType('boolean'), 4),  # noqa: E501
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
        if 'moisture' not in kwargs:
            self.moisture = numpy.zeros(4, dtype=numpy.float32)
        else:
            self.moisture = kwargs.get('moisture')
        self.nitrogen = kwargs.get('nitrogen', float())
        self.phosphorus = kwargs.get('phosphorus', float())
        self.potassium = kwargs.get('potassium', float())
        self.temperature = kwargs.get('temperature', float())
        self.humidity = kwargs.get('humidity', float())
        self.rain_detected = kwargs.get('rain_detected', bool())
        self.sensor_valid = kwargs.get(
            'sensor_valid',
            [bool() for x in range(4)]
        )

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
        if any(self.moisture != other.moisture):
            return False
        if self.nitrogen != other.nitrogen:
            return False
        if self.phosphorus != other.phosphorus:
            return False
        if self.potassium != other.potassium:
            return False
        if self.temperature != other.temperature:
            return False
        if self.humidity != other.humidity:
            return False
        if self.rain_detected != other.rain_detected:
            return False
        if self.sensor_valid != other.sensor_valid:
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
    def moisture(self):
        """Message field 'moisture'."""
        return self._moisture

    @moisture.setter
    def moisture(self, value):
        if self._check_fields:
            if isinstance(value, numpy.ndarray):
                assert value.dtype == numpy.float32, \
                    "The 'moisture' numpy.ndarray() must have the dtype of 'numpy.float32'"
                assert value.size == 4, \
                    "The 'moisture' numpy.ndarray() must have a size of 4"
                self._moisture = value
                return
            from collections.abc import Sequence
            from collections.abc import Set
            from collections import UserList
            from collections import UserString
            assert \
                ((isinstance(value, Sequence) or
                  isinstance(value, Set) or
                  isinstance(value, UserList)) and
                 not isinstance(value, str) and
                 not isinstance(value, UserString) and
                 len(value) == 4 and
                 all(isinstance(v, float) for v in value) and
                 all(not (val < -3.402823466e+38 or val > 3.402823466e+38) or math.isinf(val) for val in value)), \
                "The 'moisture' field must be a set or sequence with length 4 and each value of type 'float' and each float in [-340282346600000016151267322115014000640.000000, 340282346600000016151267322115014000640.000000]"
        self._moisture = numpy.array(value, dtype=numpy.float32)

    @builtins.property
    def nitrogen(self):
        """Message field 'nitrogen'."""
        return self._nitrogen

    @nitrogen.setter
    def nitrogen(self, value):
        if self._check_fields:
            assert \
                isinstance(value, float), \
                "The 'nitrogen' field must be of type 'float'"
            assert not (value < -3.402823466e+38 or value > 3.402823466e+38) or math.isinf(value), \
                "The 'nitrogen' field must be a float in [-3.402823466e+38, 3.402823466e+38]"
        self._nitrogen = value

    @builtins.property
    def phosphorus(self):
        """Message field 'phosphorus'."""
        return self._phosphorus

    @phosphorus.setter
    def phosphorus(self, value):
        if self._check_fields:
            assert \
                isinstance(value, float), \
                "The 'phosphorus' field must be of type 'float'"
            assert not (value < -3.402823466e+38 or value > 3.402823466e+38) or math.isinf(value), \
                "The 'phosphorus' field must be a float in [-3.402823466e+38, 3.402823466e+38]"
        self._phosphorus = value

    @builtins.property
    def potassium(self):
        """Message field 'potassium'."""
        return self._potassium

    @potassium.setter
    def potassium(self, value):
        if self._check_fields:
            assert \
                isinstance(value, float), \
                "The 'potassium' field must be of type 'float'"
            assert not (value < -3.402823466e+38 or value > 3.402823466e+38) or math.isinf(value), \
                "The 'potassium' field must be a float in [-3.402823466e+38, 3.402823466e+38]"
        self._potassium = value

    @builtins.property
    def temperature(self):
        """Message field 'temperature'."""
        return self._temperature

    @temperature.setter
    def temperature(self, value):
        if self._check_fields:
            assert \
                isinstance(value, float), \
                "The 'temperature' field must be of type 'float'"
            assert not (value < -3.402823466e+38 or value > 3.402823466e+38) or math.isinf(value), \
                "The 'temperature' field must be a float in [-3.402823466e+38, 3.402823466e+38]"
        self._temperature = value

    @builtins.property
    def humidity(self):
        """Message field 'humidity'."""
        return self._humidity

    @humidity.setter
    def humidity(self, value):
        if self._check_fields:
            assert \
                isinstance(value, float), \
                "The 'humidity' field must be of type 'float'"
            assert not (value < -3.402823466e+38 or value > 3.402823466e+38) or math.isinf(value), \
                "The 'humidity' field must be a float in [-3.402823466e+38, 3.402823466e+38]"
        self._humidity = value

    @builtins.property
    def rain_detected(self):
        """Message field 'rain_detected'."""
        return self._rain_detected

    @rain_detected.setter
    def rain_detected(self, value):
        if self._check_fields:
            assert \
                isinstance(value, bool), \
                "The 'rain_detected' field must be of type 'bool'"
        self._rain_detected = value

    @builtins.property
    def sensor_valid(self):
        """Message field 'sensor_valid'."""
        return self._sensor_valid

    @sensor_valid.setter
    def sensor_valid(self, value):
        if self._check_fields:
            from collections.abc import Sequence
            from collections.abc import Set
            from collections import UserList
            from collections import UserString
            assert \
                ((isinstance(value, Sequence) or
                  isinstance(value, Set) or
                  isinstance(value, UserList)) and
                 not isinstance(value, str) and
                 not isinstance(value, UserString) and
                 len(value) == 4 and
                 all(isinstance(v, bool) for v in value) and
                 True), \
                "The 'sensor_valid' field must be a set or sequence with length 4 and each value of type 'bool'"
        self._sensor_valid = value
