// generated from rosidl_generator_cpp/resource/idl__builder.hpp.em
// with input from agri_msgs:msg/SoilState.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "agri_msgs/msg/soil_state.hpp"


#ifndef AGRI_MSGS__MSG__DETAIL__SOIL_STATE__BUILDER_HPP_
#define AGRI_MSGS__MSG__DETAIL__SOIL_STATE__BUILDER_HPP_

#include <algorithm>
#include <utility>

#include "agri_msgs/msg/detail/soil_state__struct.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


namespace agri_msgs
{

namespace msg
{

namespace builder
{

class Init_SoilState_sensor_valid
{
public:
  explicit Init_SoilState_sensor_valid(::agri_msgs::msg::SoilState & msg)
  : msg_(msg)
  {}
  ::agri_msgs::msg::SoilState sensor_valid(::agri_msgs::msg::SoilState::_sensor_valid_type arg)
  {
    msg_.sensor_valid = std::move(arg);
    return std::move(msg_);
  }

private:
  ::agri_msgs::msg::SoilState msg_;
};

class Init_SoilState_rain_detected
{
public:
  explicit Init_SoilState_rain_detected(::agri_msgs::msg::SoilState & msg)
  : msg_(msg)
  {}
  Init_SoilState_sensor_valid rain_detected(::agri_msgs::msg::SoilState::_rain_detected_type arg)
  {
    msg_.rain_detected = std::move(arg);
    return Init_SoilState_sensor_valid(msg_);
  }

private:
  ::agri_msgs::msg::SoilState msg_;
};

class Init_SoilState_humidity
{
public:
  explicit Init_SoilState_humidity(::agri_msgs::msg::SoilState & msg)
  : msg_(msg)
  {}
  Init_SoilState_rain_detected humidity(::agri_msgs::msg::SoilState::_humidity_type arg)
  {
    msg_.humidity = std::move(arg);
    return Init_SoilState_rain_detected(msg_);
  }

private:
  ::agri_msgs::msg::SoilState msg_;
};

class Init_SoilState_temperature
{
public:
  explicit Init_SoilState_temperature(::agri_msgs::msg::SoilState & msg)
  : msg_(msg)
  {}
  Init_SoilState_humidity temperature(::agri_msgs::msg::SoilState::_temperature_type arg)
  {
    msg_.temperature = std::move(arg);
    return Init_SoilState_humidity(msg_);
  }

private:
  ::agri_msgs::msg::SoilState msg_;
};

class Init_SoilState_potassium
{
public:
  explicit Init_SoilState_potassium(::agri_msgs::msg::SoilState & msg)
  : msg_(msg)
  {}
  Init_SoilState_temperature potassium(::agri_msgs::msg::SoilState::_potassium_type arg)
  {
    msg_.potassium = std::move(arg);
    return Init_SoilState_temperature(msg_);
  }

private:
  ::agri_msgs::msg::SoilState msg_;
};

class Init_SoilState_phosphorus
{
public:
  explicit Init_SoilState_phosphorus(::agri_msgs::msg::SoilState & msg)
  : msg_(msg)
  {}
  Init_SoilState_potassium phosphorus(::agri_msgs::msg::SoilState::_phosphorus_type arg)
  {
    msg_.phosphorus = std::move(arg);
    return Init_SoilState_potassium(msg_);
  }

private:
  ::agri_msgs::msg::SoilState msg_;
};

class Init_SoilState_nitrogen
{
public:
  explicit Init_SoilState_nitrogen(::agri_msgs::msg::SoilState & msg)
  : msg_(msg)
  {}
  Init_SoilState_phosphorus nitrogen(::agri_msgs::msg::SoilState::_nitrogen_type arg)
  {
    msg_.nitrogen = std::move(arg);
    return Init_SoilState_phosphorus(msg_);
  }

private:
  ::agri_msgs::msg::SoilState msg_;
};

class Init_SoilState_moisture
{
public:
  explicit Init_SoilState_moisture(::agri_msgs::msg::SoilState & msg)
  : msg_(msg)
  {}
  Init_SoilState_nitrogen moisture(::agri_msgs::msg::SoilState::_moisture_type arg)
  {
    msg_.moisture = std::move(arg);
    return Init_SoilState_nitrogen(msg_);
  }

private:
  ::agri_msgs::msg::SoilState msg_;
};

class Init_SoilState_header
{
public:
  Init_SoilState_header()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_SoilState_moisture header(::agri_msgs::msg::SoilState::_header_type arg)
  {
    msg_.header = std::move(arg);
    return Init_SoilState_moisture(msg_);
  }

private:
  ::agri_msgs::msg::SoilState msg_;
};

}  // namespace builder

}  // namespace msg

template<typename MessageType>
auto build();

template<>
inline
auto build<::agri_msgs::msg::SoilState>()
{
  return agri_msgs::msg::builder::Init_SoilState_header();
}

}  // namespace agri_msgs

#endif  // AGRI_MSGS__MSG__DETAIL__SOIL_STATE__BUILDER_HPP_
