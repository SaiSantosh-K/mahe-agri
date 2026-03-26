// generated from rosidl_generator_cpp/resource/idl__builder.hpp.em
// with input from agri_msgs:msg/WeatherForecast.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "agri_msgs/msg/weather_forecast.hpp"


#ifndef AGRI_MSGS__MSG__DETAIL__WEATHER_FORECAST__BUILDER_HPP_
#define AGRI_MSGS__MSG__DETAIL__WEATHER_FORECAST__BUILDER_HPP_

#include <algorithm>
#include <utility>

#include "agri_msgs/msg/detail/weather_forecast__struct.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


namespace agri_msgs
{

namespace msg
{

namespace builder
{

class Init_WeatherForecast_cache_is_fresh
{
public:
  explicit Init_WeatherForecast_cache_is_fresh(::agri_msgs::msg::WeatherForecast & msg)
  : msg_(msg)
  {}
  ::agri_msgs::msg::WeatherForecast cache_is_fresh(::agri_msgs::msg::WeatherForecast::_cache_is_fresh_type arg)
  {
    msg_.cache_is_fresh = std::move(arg);
    return std::move(msg_);
  }

private:
  ::agri_msgs::msg::WeatherForecast msg_;
};

class Init_WeatherForecast_humidity_forecast
{
public:
  explicit Init_WeatherForecast_humidity_forecast(::agri_msgs::msg::WeatherForecast & msg)
  : msg_(msg)
  {}
  Init_WeatherForecast_cache_is_fresh humidity_forecast(::agri_msgs::msg::WeatherForecast::_humidity_forecast_type arg)
  {
    msg_.humidity_forecast = std::move(arg);
    return Init_WeatherForecast_cache_is_fresh(msg_);
  }

private:
  ::agri_msgs::msg::WeatherForecast msg_;
};

class Init_WeatherForecast_temperature_min
{
public:
  explicit Init_WeatherForecast_temperature_min(::agri_msgs::msg::WeatherForecast & msg)
  : msg_(msg)
  {}
  Init_WeatherForecast_humidity_forecast temperature_min(::agri_msgs::msg::WeatherForecast::_temperature_min_type arg)
  {
    msg_.temperature_min = std::move(arg);
    return Init_WeatherForecast_humidity_forecast(msg_);
  }

private:
  ::agri_msgs::msg::WeatherForecast msg_;
};

class Init_WeatherForecast_temperature_max
{
public:
  explicit Init_WeatherForecast_temperature_max(::agri_msgs::msg::WeatherForecast & msg)
  : msg_(msg)
  {}
  Init_WeatherForecast_temperature_min temperature_max(::agri_msgs::msg::WeatherForecast::_temperature_max_type arg)
  {
    msg_.temperature_max = std::move(arg);
    return Init_WeatherForecast_temperature_min(msg_);
  }

private:
  ::agri_msgs::msg::WeatherForecast msg_;
};

class Init_WeatherForecast_rain_mm_48h
{
public:
  explicit Init_WeatherForecast_rain_mm_48h(::agri_msgs::msg::WeatherForecast & msg)
  : msg_(msg)
  {}
  Init_WeatherForecast_temperature_max rain_mm_48h(::agri_msgs::msg::WeatherForecast::_rain_mm_48h_type arg)
  {
    msg_.rain_mm_48h = std::move(arg);
    return Init_WeatherForecast_temperature_max(msg_);
  }

private:
  ::agri_msgs::msg::WeatherForecast msg_;
};

class Init_WeatherForecast_rain_mm_24h
{
public:
  explicit Init_WeatherForecast_rain_mm_24h(::agri_msgs::msg::WeatherForecast & msg)
  : msg_(msg)
  {}
  Init_WeatherForecast_rain_mm_48h rain_mm_24h(::agri_msgs::msg::WeatherForecast::_rain_mm_24h_type arg)
  {
    msg_.rain_mm_24h = std::move(arg);
    return Init_WeatherForecast_rain_mm_48h(msg_);
  }

private:
  ::agri_msgs::msg::WeatherForecast msg_;
};

class Init_WeatherForecast_header
{
public:
  Init_WeatherForecast_header()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_WeatherForecast_rain_mm_24h header(::agri_msgs::msg::WeatherForecast::_header_type arg)
  {
    msg_.header = std::move(arg);
    return Init_WeatherForecast_rain_mm_24h(msg_);
  }

private:
  ::agri_msgs::msg::WeatherForecast msg_;
};

}  // namespace builder

}  // namespace msg

template<typename MessageType>
auto build();

template<>
inline
auto build<::agri_msgs::msg::WeatherForecast>()
{
  return agri_msgs::msg::builder::Init_WeatherForecast_header();
}

}  // namespace agri_msgs

#endif  // AGRI_MSGS__MSG__DETAIL__WEATHER_FORECAST__BUILDER_HPP_
