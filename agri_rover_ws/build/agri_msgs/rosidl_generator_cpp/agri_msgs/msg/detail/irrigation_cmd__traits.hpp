// generated from rosidl_generator_cpp/resource/idl__traits.hpp.em
// with input from agri_msgs:msg/IrrigationCmd.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "agri_msgs/msg/irrigation_cmd.hpp"


#ifndef AGRI_MSGS__MSG__DETAIL__IRRIGATION_CMD__TRAITS_HPP_
#define AGRI_MSGS__MSG__DETAIL__IRRIGATION_CMD__TRAITS_HPP_

#include <stdint.h>

#include <sstream>
#include <string>
#include <type_traits>

#include "agri_msgs/msg/detail/irrigation_cmd__struct.hpp"
#include "rosidl_runtime_cpp/traits.hpp"

// Include directives for member types
// Member 'header'
#include "std_msgs/msg/detail/header__traits.hpp"

namespace agri_msgs
{

namespace msg
{

inline void to_flow_style_yaml(
  const IrrigationCmd & msg,
  std::ostream & out)
{
  out << "{";
  // member: header
  {
    out << "header: ";
    to_flow_style_yaml(msg.header, out);
    out << ", ";
  }

  // member: zone_id
  {
    out << "zone_id: ";
    rosidl_generator_traits::value_to_yaml(msg.zone_id, out);
    out << ", ";
  }

  // member: valve_open
  {
    out << "valve_open: ";
    rosidl_generator_traits::value_to_yaml(msg.valve_open, out);
    out << ", ";
  }

  // member: flow_duration_sec
  {
    out << "flow_duration_sec: ";
    rosidl_generator_traits::value_to_yaml(msg.flow_duration_sec, out);
    out << ", ";
  }

  // member: deficit_mm
  {
    out << "deficit_mm: ";
    rosidl_generator_traits::value_to_yaml(msg.deficit_mm, out);
    out << ", ";
  }

  // member: trigger_reason
  {
    out << "trigger_reason: ";
    rosidl_generator_traits::value_to_yaml(msg.trigger_reason, out);
  }
  out << "}";
}  // NOLINT(readability/fn_size)

inline void to_block_style_yaml(
  const IrrigationCmd & msg,
  std::ostream & out, size_t indentation = 0)
{
  // member: header
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "header:\n";
    to_block_style_yaml(msg.header, out, indentation + 2);
  }

  // member: zone_id
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "zone_id: ";
    rosidl_generator_traits::value_to_yaml(msg.zone_id, out);
    out << "\n";
  }

  // member: valve_open
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "valve_open: ";
    rosidl_generator_traits::value_to_yaml(msg.valve_open, out);
    out << "\n";
  }

  // member: flow_duration_sec
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "flow_duration_sec: ";
    rosidl_generator_traits::value_to_yaml(msg.flow_duration_sec, out);
    out << "\n";
  }

  // member: deficit_mm
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "deficit_mm: ";
    rosidl_generator_traits::value_to_yaml(msg.deficit_mm, out);
    out << "\n";
  }

  // member: trigger_reason
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "trigger_reason: ";
    rosidl_generator_traits::value_to_yaml(msg.trigger_reason, out);
    out << "\n";
  }
}  // NOLINT(readability/fn_size)

inline std::string to_yaml(const IrrigationCmd & msg, bool use_flow_style = false)
{
  std::ostringstream out;
  if (use_flow_style) {
    to_flow_style_yaml(msg, out);
  } else {
    to_block_style_yaml(msg, out);
  }
  return out.str();
}

}  // namespace msg

}  // namespace agri_msgs

namespace rosidl_generator_traits
{

[[deprecated("use agri_msgs::msg::to_block_style_yaml() instead")]]
inline void to_yaml(
  const agri_msgs::msg::IrrigationCmd & msg,
  std::ostream & out, size_t indentation = 0)
{
  agri_msgs::msg::to_block_style_yaml(msg, out, indentation);
}

[[deprecated("use agri_msgs::msg::to_yaml() instead")]]
inline std::string to_yaml(const agri_msgs::msg::IrrigationCmd & msg)
{
  return agri_msgs::msg::to_yaml(msg);
}

template<>
inline const char * data_type<agri_msgs::msg::IrrigationCmd>()
{
  return "agri_msgs::msg::IrrigationCmd";
}

template<>
inline const char * name<agri_msgs::msg::IrrigationCmd>()
{
  return "agri_msgs/msg/IrrigationCmd";
}

template<>
struct has_fixed_size<agri_msgs::msg::IrrigationCmd>
  : std::integral_constant<bool, false> {};

template<>
struct has_bounded_size<agri_msgs::msg::IrrigationCmd>
  : std::integral_constant<bool, false> {};

template<>
struct is_message<agri_msgs::msg::IrrigationCmd>
  : std::true_type {};

}  // namespace rosidl_generator_traits

#endif  // AGRI_MSGS__MSG__DETAIL__IRRIGATION_CMD__TRAITS_HPP_
