// generated from rosidl_generator_cpp/resource/idl__traits.hpp.em
// with input from agri_msgs:msg/WeatherForecast.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "agri_msgs/msg/weather_forecast.hpp"


#ifndef AGRI_MSGS__MSG__DETAIL__WEATHER_FORECAST__TRAITS_HPP_
#define AGRI_MSGS__MSG__DETAIL__WEATHER_FORECAST__TRAITS_HPP_

#include <stdint.h>

#include <sstream>
#include <string>
#include <type_traits>

#include "agri_msgs/msg/detail/weather_forecast__struct.hpp"
#include "rosidl_runtime_cpp/traits.hpp"

// Include directives for member types
// Member 'header'
#include "std_msgs/msg/detail/header__traits.hpp"

namespace agri_msgs
{

namespace msg
{

inline void to_flow_style_yaml(
  const WeatherForecast & msg,
  std::ostream & out)
{
  out << "{";
  // member: header
  {
    out << "header: ";
    to_flow_style_yaml(msg.header, out);
    out << ", ";
  }

  // member: rain_mm_24h
  {
    out << "rain_mm_24h: ";
    rosidl_generator_traits::value_to_yaml(msg.rain_mm_24h, out);
    out << ", ";
  }

  // member: rain_mm_48h
  {
    out << "rain_mm_48h: ";
    rosidl_generator_traits::value_to_yaml(msg.rain_mm_48h, out);
    out << ", ";
  }

  // member: temperature_max
  {
    out << "temperature_max: ";
    rosidl_generator_traits::value_to_yaml(msg.temperature_max, out);
    out << ", ";
  }

  // member: temperature_min
  {
    out << "temperature_min: ";
    rosidl_generator_traits::value_to_yaml(msg.temperature_min, out);
    out << ", ";
  }

  // member: humidity_forecast
  {
    out << "humidity_forecast: ";
    rosidl_generator_traits::value_to_yaml(msg.humidity_forecast, out);
    out << ", ";
  }

  // member: cache_is_fresh
  {
    out << "cache_is_fresh: ";
    rosidl_generator_traits::value_to_yaml(msg.cache_is_fresh, out);
  }
  out << "}";
}  // NOLINT(readability/fn_size)

inline void to_block_style_yaml(
  const WeatherForecast & msg,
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

  // member: rain_mm_24h
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "rain_mm_24h: ";
    rosidl_generator_traits::value_to_yaml(msg.rain_mm_24h, out);
    out << "\n";
  }

  // member: rain_mm_48h
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "rain_mm_48h: ";
    rosidl_generator_traits::value_to_yaml(msg.rain_mm_48h, out);
    out << "\n";
  }

  // member: temperature_max
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "temperature_max: ";
    rosidl_generator_traits::value_to_yaml(msg.temperature_max, out);
    out << "\n";
  }

  // member: temperature_min
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "temperature_min: ";
    rosidl_generator_traits::value_to_yaml(msg.temperature_min, out);
    out << "\n";
  }

  // member: humidity_forecast
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "humidity_forecast: ";
    rosidl_generator_traits::value_to_yaml(msg.humidity_forecast, out);
    out << "\n";
  }

  // member: cache_is_fresh
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "cache_is_fresh: ";
    rosidl_generator_traits::value_to_yaml(msg.cache_is_fresh, out);
    out << "\n";
  }
}  // NOLINT(readability/fn_size)

inline std::string to_yaml(const WeatherForecast & msg, bool use_flow_style = false)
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
  const agri_msgs::msg::WeatherForecast & msg,
  std::ostream & out, size_t indentation = 0)
{
  agri_msgs::msg::to_block_style_yaml(msg, out, indentation);
}

[[deprecated("use agri_msgs::msg::to_yaml() instead")]]
inline std::string to_yaml(const agri_msgs::msg::WeatherForecast & msg)
{
  return agri_msgs::msg::to_yaml(msg);
}

template<>
inline const char * data_type<agri_msgs::msg::WeatherForecast>()
{
  return "agri_msgs::msg::WeatherForecast";
}

template<>
inline const char * name<agri_msgs::msg::WeatherForecast>()
{
  return "agri_msgs/msg/WeatherForecast";
}

template<>
struct has_fixed_size<agri_msgs::msg::WeatherForecast>
  : std::integral_constant<bool, has_fixed_size<std_msgs::msg::Header>::value> {};

template<>
struct has_bounded_size<agri_msgs::msg::WeatherForecast>
  : std::integral_constant<bool, has_bounded_size<std_msgs::msg::Header>::value> {};

template<>
struct is_message<agri_msgs::msg::WeatherForecast>
  : std::true_type {};

}  // namespace rosidl_generator_traits

#endif  // AGRI_MSGS__MSG__DETAIL__WEATHER_FORECAST__TRAITS_HPP_
