# generated from rosidl_generator_py/resource/_idl.py.em
# with input from micro_ros_custom_interfaces:srv/MicrorosCancelGoal.idl
# generated code does not contain a copyright notice


# Import statements for member types

import builtins  # noqa: E402, I100

import rosidl_parser.definition  # noqa: E402, I100


class Metaclass_MicrorosCancelGoal_Request(type):
    """Metaclass of message 'MicrorosCancelGoal_Request'."""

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
            module = import_type_support('micro_ros_custom_interfaces')
        except ImportError:
            import logging
            import traceback
            logger = logging.getLogger(
                'micro_ros_custom_interfaces.srv.MicrorosCancelGoal_Request')
            logger.debug(
                'Failed to import needed modules for type support:\n' +
                traceback.format_exc())
        else:
            cls._CREATE_ROS_MESSAGE = module.create_ros_message_msg__srv__microros_cancel_goal__request
            cls._CONVERT_FROM_PY = module.convert_from_py_msg__srv__microros_cancel_goal__request
            cls._CONVERT_TO_PY = module.convert_to_py_msg__srv__microros_cancel_goal__request
            cls._TYPE_SUPPORT = module.type_support_msg__srv__microros_cancel_goal__request
            cls._DESTROY_ROS_MESSAGE = module.destroy_ros_message_msg__srv__microros_cancel_goal__request

    @classmethod
    def __prepare__(cls, name, bases, **kwargs):
        # list constant names here so that they appear in the help text of
        # the message class under "Data and other attributes defined here:"
        # as well as populate each message instance
        return {
        }


class MicrorosCancelGoal_Request(metaclass=Metaclass_MicrorosCancelGoal_Request):
    """Message class 'MicrorosCancelGoal_Request'."""

    __slots__ = [
        '_cancel_flag',
    ]

    _fields_and_field_types = {
        'cancel_flag': 'boolean',
    }

    SLOT_TYPES = (
        rosidl_parser.definition.BasicType('boolean'),  # noqa: E501
    )

    def __init__(self, **kwargs):
        assert all('_' + key in self.__slots__ for key in kwargs.keys()), \
            'Invalid arguments passed to constructor: %s' % \
            ', '.join(sorted(k for k in kwargs.keys() if '_' + k not in self.__slots__))
        self.cancel_flag = kwargs.get('cancel_flag', bool())

    def __repr__(self):
        typename = self.__class__.__module__.split('.')
        typename.pop()
        typename.append(self.__class__.__name__)
        args = []
        for s, t in zip(self.__slots__, self.SLOT_TYPES):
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
                    assert fieldstr.startswith('array(')
                    prefix = "array('X', "
                    suffix = ')'
                    fieldstr = fieldstr[len(prefix):-len(suffix)]
            args.append(s[1:] + '=' + fieldstr)
        return '%s(%s)' % ('.'.join(typename), ', '.join(args))

    def __eq__(self, other):
        if not isinstance(other, self.__class__):
            return False
        if self.cancel_flag != other.cancel_flag:
            return False
        return True

    @classmethod
    def get_fields_and_field_types(cls):
        from copy import copy
        return copy(cls._fields_and_field_types)

    @builtins.property
    def cancel_flag(self):
        """Message field 'cancel_flag'."""
        return self._cancel_flag

    @cancel_flag.setter
    def cancel_flag(self, value):
        if __debug__:
            assert \
                isinstance(value, bool), \
                "The 'cancel_flag' field must be of type 'bool'"
        self._cancel_flag = value


# Import statements for member types

# already imported above
# import builtins

# already imported above
# import rosidl_parser.definition


class Metaclass_MicrorosCancelGoal_Response(type):
    """Metaclass of message 'MicrorosCancelGoal_Response'."""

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
            module = import_type_support('micro_ros_custom_interfaces')
        except ImportError:
            import logging
            import traceback
            logger = logging.getLogger(
                'micro_ros_custom_interfaces.srv.MicrorosCancelGoal_Response')
            logger.debug(
                'Failed to import needed modules for type support:\n' +
                traceback.format_exc())
        else:
            cls._CREATE_ROS_MESSAGE = module.create_ros_message_msg__srv__microros_cancel_goal__response
            cls._CONVERT_FROM_PY = module.convert_from_py_msg__srv__microros_cancel_goal__response
            cls._CONVERT_TO_PY = module.convert_to_py_msg__srv__microros_cancel_goal__response
            cls._TYPE_SUPPORT = module.type_support_msg__srv__microros_cancel_goal__response
            cls._DESTROY_ROS_MESSAGE = module.destroy_ros_message_msg__srv__microros_cancel_goal__response

    @classmethod
    def __prepare__(cls, name, bases, **kwargs):
        # list constant names here so that they appear in the help text of
        # the message class under "Data and other attributes defined here:"
        # as well as populate each message instance
        return {
        }


class MicrorosCancelGoal_Response(metaclass=Metaclass_MicrorosCancelGoal_Response):
    """Message class 'MicrorosCancelGoal_Response'."""

    __slots__ = [
        '_result',
    ]

    _fields_and_field_types = {
        'result': 'string',
    }

    SLOT_TYPES = (
        rosidl_parser.definition.UnboundedString(),  # noqa: E501
    )

    def __init__(self, **kwargs):
        assert all('_' + key in self.__slots__ for key in kwargs.keys()), \
            'Invalid arguments passed to constructor: %s' % \
            ', '.join(sorted(k for k in kwargs.keys() if '_' + k not in self.__slots__))
        self.result = kwargs.get('result', str())

    def __repr__(self):
        typename = self.__class__.__module__.split('.')
        typename.pop()
        typename.append(self.__class__.__name__)
        args = []
        for s, t in zip(self.__slots__, self.SLOT_TYPES):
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
                    assert fieldstr.startswith('array(')
                    prefix = "array('X', "
                    suffix = ')'
                    fieldstr = fieldstr[len(prefix):-len(suffix)]
            args.append(s[1:] + '=' + fieldstr)
        return '%s(%s)' % ('.'.join(typename), ', '.join(args))

    def __eq__(self, other):
        if not isinstance(other, self.__class__):
            return False
        if self.result != other.result:
            return False
        return True

    @classmethod
    def get_fields_and_field_types(cls):
        from copy import copy
        return copy(cls._fields_and_field_types)

    @builtins.property
    def result(self):
        """Message field 'result'."""
        return self._result

    @result.setter
    def result(self, value):
        if __debug__:
            assert \
                isinstance(value, str), \
                "The 'result' field must be of type 'str'"
        self._result = value


class Metaclass_MicrorosCancelGoal(type):
    """Metaclass of service 'MicrorosCancelGoal'."""

    _TYPE_SUPPORT = None

    @classmethod
    def __import_type_support__(cls):
        try:
            from rosidl_generator_py import import_type_support
            module = import_type_support('micro_ros_custom_interfaces')
        except ImportError:
            import logging
            import traceback
            logger = logging.getLogger(
                'micro_ros_custom_interfaces.srv.MicrorosCancelGoal')
            logger.debug(
                'Failed to import needed modules for type support:\n' +
                traceback.format_exc())
        else:
            cls._TYPE_SUPPORT = module.type_support_srv__srv__microros_cancel_goal

            from micro_ros_custom_interfaces.srv import _microros_cancel_goal
            if _microros_cancel_goal.Metaclass_MicrorosCancelGoal_Request._TYPE_SUPPORT is None:
                _microros_cancel_goal.Metaclass_MicrorosCancelGoal_Request.__import_type_support__()
            if _microros_cancel_goal.Metaclass_MicrorosCancelGoal_Response._TYPE_SUPPORT is None:
                _microros_cancel_goal.Metaclass_MicrorosCancelGoal_Response.__import_type_support__()


class MicrorosCancelGoal(metaclass=Metaclass_MicrorosCancelGoal):
    from micro_ros_custom_interfaces.srv._microros_cancel_goal import MicrorosCancelGoal_Request as Request
    from micro_ros_custom_interfaces.srv._microros_cancel_goal import MicrorosCancelGoal_Response as Response

    def __init__(self):
        raise NotImplementedError('Service classes can not be instantiated')
