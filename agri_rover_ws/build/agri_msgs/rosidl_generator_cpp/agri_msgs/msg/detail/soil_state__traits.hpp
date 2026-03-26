// generated from rosidl_generator_cpp/resource/idl__traits.hpp.em
// with input from agri_msgs:msg/SoilState.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "agri_msgs/msg/soil_state.hpp"


#ifndef AGRI_MSGS__MSG__DETAIL__SOIL_STATE__TRAITS_HPP_
#define AGRI_MSGS__MSG__DETAIL__SOIL_STATE__TRAITS_HPP_

#include <stdint.h>

#include <sstream>
#include <string>
#include <type_traits>

#include "agri_msgs/msg/detail/soil_state__struct.hpp"
#include "rosidl_runtime_cpp/traits.hpp"

// Include directives for member types
// Member 'header'
#include "std_msgs/msg/detail/header__traits.hpp"

namespace agri_msgs
{

namespace msg
{

inline void to_flow_style_yaml(
  const SoilState & msg,
  std::ostream & out)
{
  out << "{";
  // member: header
  {
    out << "header: ";
    to_flow_style_yaml(msg.header, out);
    out << ", ";
  }

  // member: moisture
  {
    if (msg.moisture.size() == 0) {
      out << "moisture: []";
    } else {
      out << "moisture: [";
      size_t pending_items = msg.moisture.size();
      for (auto item : msg.moisture) {
        rosidl_generator_traits::value_to_yaml(item, out);
        if (--pending_items > 0) {
          out << ", ";
        }
      }
      out << "]";
    }
    out << ", ";
  }

  // member: nitrogen
  {
    out << "nitrogen: ";
    rosidl_generator_traits::value_to_yaml(msg.nitrogen, out);
    out << ", ";
  }

  // member: phosphorus
  {
    out << "phosphorus: ";
    rosidl_generator_traits::value_to_yaml(msg.phosphorus, out);
    out << ", ";
  }

  // member: potassium
  {
    out << "potassium: ";
    rosidl_generator_traits::value_to_yaml(msg.potassium, out);
    out << ", ";
  }

  // member: temperature
  {
    out << "temperature: ";
    rosidl_generator_traits::value_to_yaml(msg.temperature, out);
    out << ", ";
  }

  // member: humidity
  {
    out << "humidity: ";
    rosidl_generator_traits::value_to_yaml(msg.humidity, out);
    out << ", ";
  }

  // member: rain_detected
  {
    out << "rain_detected: ";
    rosidl_generator_traits::value_to_yaml(msg.rain_detected, out);
    out << ", ";
  }

  // member: sensor_valid
  {
    if (msg.sensor_valid.size() == 0) {
      out << "sensor_valid: []";
    } else {
      out << "sensor_valid: [";
      size_t pending_items = msg.sensor_valid.size();
      for (auto item : msg.sensor_valid) {
        rosidl_generator_traits::value_to_yaml(item, out);
        if (--pending_items > 0) {
          out << ", ";
        }
      }
      out << "]";
    }
  }
  out << "}";
}  // NOLINT(readability/fn_size)

inline void to_block_style_yaml(
  const SoilState & msg,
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

  // member: moisture
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    if (msg.moisture.size() == 0) {
      out << "moisture: []\n";
    } else {
      out << "moisture:\n";
      for (auto item : msg.moisture) {
        if (indentation > 0) {
          out << std::string(indentation, ' ');
        }
        out << "- ";
        rosidl_generator_traits::value_to_yaml(item, out);
        out << "\n";
      }
    }
  }

  // member: nitrogen
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "nitrogen: ";
    rosidl_generator_traits::value_to_yaml(msg.nitrogen, out);
    out << "\n";
  }

  // member: phosphorus
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "phosphorus: ";
    rosidl_generator_traits::value_to_yaml(msg.phosphorus, out);
    out << "\n";
  }

  // member: potassium
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "potassium: ";
    rosidl_generator_traits::value_to_yaml(msg.potassium, out);
    out << "\n";
  }

  // member: temperature
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "temperature: ";
    rosidl_generator_traits::value_to_yaml(msg.temperature, out);
    out << "\n";
  }

  // member: humidity
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "humidity: ";
    rosidl_generator_traits::value_to_yaml(msg.humidity, out);
    out << "\n";
  }

  // member: rain_detected
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "rain_detected: ";
    rosidl_generator_traits::value_to_yaml(msg.rain_detected, out);
    out << "\n";
  }

  // member: sensor_valid
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    if (msg.sensor_valid.size() == 0) {
      out << "sensor_valid: []\n";
    } else {
      out << "sensor_valid:\n";
      for (auto item : msg.sensor_valid) {
        if (indentation > 0) {
          out << std::string(indentation, ' ');
        }
        out << "- ";
        rosidl_generator_traits::value_to_yaml(item, out);
        out << "\n";
      }
    }
  }
}  // NOLINT(readability/fn_size)

inline std::string to_yaml(const SoilState & msg, bool use_flow_style = false)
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
  const agri_msgs::msg::SoilState & msg,
  std::ostream & out, size_t indentation = 0)
{
  agri_msgs::msg::to_block_style_yaml(msg, out, indentation);
}

[[deprecated("use agri_msgs::msg::to_yaml() instead")]]
inline std::string to_yaml(const agri_msgs::msg::SoilState & msg)
{
  return agri_msgs::msg::to_yaml(msg);
}

template<>
inline const char * data_type<agri_msgs::msg::SoilState>()
{
  return "agri_msgs::msg::SoilState";
}

template<>
inline const char * name<agri_msgs::msg::SoilState>()
{
  return "agri_msgs/msg/SoilState";
}

template<>
struct has_fixed_size<agri_msgs::msg::SoilState>
  : std::integral_constant<bool, has_fixed_size<std_msgs::msg::Header>::value> {};

template<>
struct has_bounded_size<agri_msgs::msg::SoilState>
  : std::integral_constant<bool, has_bounded_size<std_msgs::msg::Header>::value> {};

template<>
struct is_message<agri_msgs::msg::SoilState>
  : std::true_type {};

}  // namespace rosidl_generator_traits

#endif  // AGRI_MSGS__MSG__DETAIL__SOIL_STATE__TRAITS_HPP_
