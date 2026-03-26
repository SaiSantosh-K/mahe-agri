# generated from rosidl_generator_py/resource/_idl.py.em
# with input from agri_msgs:msg/IrrigationCmd.idl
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


class Metaclass_IrrigationCmd(type):
    """Metaclass of message 'IrrigationCmd'."""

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
                'agri_msgs.msg.IrrigationCmd')
            logger.debug(
                'Failed to import needed modules for type support:\n' +
                traceback.format_exc())
        else:
            cls._CREATE_ROS_MESSAGE = module.create_ros_message_msg__msg__irrigation_cmd
            cls._CONVERT_FROM_PY = module.convert_from_py_msg__msg__irrigation_cmd
            cls._CONVERT_TO_PY = module.convert_to_py_msg__msg__irrigation_cmd
            cls._TYPE_SUPPORT = module.type_support_msg__msg__irrigation_cmd
            cls._DESTROY_ROS_MESSAGE = module.destroy_ros_message_msg__msg__irrigation_cmd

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


class IrrigationCmd(metaclass=Metaclass_IrrigationCmd):
    """Message class 'IrrigationCmd'."""

    __slots__ = [
        '_header',
        '_zone_id',
        '_valve_open',
        '_flow_duration_sec',
        '_deficit_mm',
        '_trigger_reason',
        '_check_fields',
    ]

    _fields_and_field_types = {
        'header': 'std_msgs/Header',
        'zone_id': 'int32',
        'valve_open': 'boolean',
        'flow_duration_sec': 'float',
        'deficit_mm': 'float',
        'trigger_reason': 'string',
    }

    # This attribute is used to store an rosidl_parser.definition variable
    # related to the data type of each of the components the message.
    SLOT_TYPES = (
        rosidl_parser.definition.NamespacedType(['std_msgs', 'msg'], 'Header'),  # noqa: E501
        rosidl_parser.definition.BasicType('int32'),  # noqa: E501
        rosidl_parser.definition.BasicType('boolean'),  # noqa: E501
        rosidl_parser.definition.BasicType('float'),  # noqa: E501
        rosidl_parser.definition.BasicType('float'),  # noqa: E501
        rosidl_parser.definition.UnboundedString(),  # noqa: E501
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
        self.zone_id = kwargs.get('zone_id', int())
        self.valve_open = kwargs.get('valve_open', bool())
        self.flow_duration_sec = kwargs.get('flow_duration_sec', float())
        self.deficit_mm = kwargs.get('deficit_mm', float())
        self.trigger_reason = kwargs.get('trigger_reason', str())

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
        if self.zone_id != other.zone_id:
            return False
        if self.valve_open != other.valve_open:
            return False
        if self.flow_duration_sec != other.flow_duration_sec:
            return False
        if self.deficit_mm != other.deficit_mm:
            return False
        if self.trigger_reason != other.trigger_reason:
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
    def zone_id(self):
        """Message field 'zone_id'."""
        return self._zone_id

    @zone_id.setter
    def zone_id(self, value):
        if self._check_fields:
            assert \
                isinstance(value, int), \
                "The 'zone_id' field must be of type 'int'"
            assert value >= -2147483648 and value < 2147483648, \
                "The 'zone_id' field must be an integer in [-2147483648, 2147483647]"
        self._zone_id = value

    @builtins.property
    def valve_open(self):
        """Message field 'valve_open'."""
        return self._valve_open

    @valve_open.setter
    def valve_open(self, value):
        if self._check_fields:
            assert \
                isinstance(value, bool), \
                "The 'valve_open' field must be of type 'bool'"
        self._valve_open = value

    @builtins.property
    def flow_duration_sec(self):
        """Message field 'flow_duration_sec'."""
        return self._flow_duration_sec

    @flow_duration_sec.setter
    def flow_duration_sec(self, value):
        if self._check_fields:
            assert \
                isinstance(value, float), \
                "The 'flow_duration_sec' field must be of type 'float'"
            assert not (value < -3.402823466e+38 or value > 3.402823466e+38) or math.isinf(value), \
                "The 'flow_duration_sec' field must be a float in [-3.402823466e+38, 3.402823466e+38]"
        self._flow_duration_sec = value

    @builtins.property
    def deficit_mm(self):
        """Message field 'deficit_mm'."""
        return self._deficit_mm

    @deficit_mm.setter
    def deficit_mm(self, value):
        if self._check_fields:
            assert \
                isinstance(value, float), \
                "The 'deficit_mm' field must be of type 'float'"
            assert not (value < -3.402823466e+38 or value > 3.402823466e+38) or math.isinf(value), \
                "The 'deficit_mm' field must be a float in [-3.402823466e+38, 3.402823466e+38]"
        self._deficit_mm = value

    @builtins.property
    def trigger_reason(self):
        """Message field 'trigger_reason'."""
        return self._trigger_reason

    @trigger_reason.setter
    def trigger_reason(self, value):
        if self._check_fields:
            assert \
                isinstance(value, str), \
                "The 'trigger_reason' field must be of type 'str'"
        self._trigger_reason = value
