// generated from rosidl_generator_cpp/resource/idl__builder.hpp.em
// with input from agri_msgs:msg/IrrigationCmd.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "agri_msgs/msg/irrigation_cmd.hpp"


#ifndef AGRI_MSGS__MSG__DETAIL__IRRIGATION_CMD__BUILDER_HPP_
#define AGRI_MSGS__MSG__DETAIL__IRRIGATION_CMD__BUILDER_HPP_

#include <algorithm>
#include <utility>

#include "agri_msgs/msg/detail/irrigation_cmd__struct.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


namespace agri_msgs
{

namespace msg
{

namespace builder
{

class Init_IrrigationCmd_trigger_reason
{
public:
  explicit Init_IrrigationCmd_trigger_reason(::agri_msgs::msg::IrrigationCmd & msg)
  : msg_(msg)
  {}
  ::agri_msgs::msg::IrrigationCmd trigger_reason(::agri_msgs::msg::IrrigationCmd::_trigger_reason_type arg)
  {
    msg_.trigger_reason = std::move(arg);
    return std::move(msg_);
  }

private:
  ::agri_msgs::msg::IrrigationCmd msg_;
};

class Init_IrrigationCmd_deficit_mm
{
public:
  explicit Init_IrrigationCmd_deficit_mm(::agri_msgs::msg::IrrigationCmd & msg)
  : msg_(msg)
  {}
  Init_IrrigationCmd_trigger_reason deficit_mm(::agri_msgs::msg::IrrigationCmd::_deficit_mm_type arg)
  {
    msg_.deficit_mm = std::move(arg);
    return Init_IrrigationCmd_trigger_reason(msg_);
  }

private:
  ::agri_msgs::msg::IrrigationCmd msg_;
};

class Init_IrrigationCmd_flow_duration_sec
{
public:
  explicit Init_IrrigationCmd_flow_duration_sec(::agri_msgs::msg::IrrigationCmd & msg)
  : msg_(msg)
  {}
  Init_IrrigationCmd_deficit_mm flow_duration_sec(::agri_msgs::msg::IrrigationCmd::_flow_duration_sec_type arg)
  {
    msg_.flow_duration_sec = std::move(arg);
    return Init_IrrigationCmd_deficit_mm(msg_);
  }

private:
  ::agri_msgs::msg::IrrigationCmd msg_;
};

class Init_IrrigationCmd_valve_open
{
public:
  explicit Init_IrrigationCmd_valve_open(::agri_msgs::msg::IrrigationCmd & msg)
  : msg_(msg)
  {}
  Init_IrrigationCmd_flow_duration_sec valve_open(::agri_msgs::msg::IrrigationCmd::_valve_open_type arg)
  {
    msg_.valve_open = std::move(arg);
    return Init_IrrigationCmd_flow_duration_sec(msg_);
  }

private:
  ::agri_msgs::msg::IrrigationCmd msg_;
};

class Init_IrrigationCmd_zone_id
{
public:
  explicit Init_IrrigationCmd_zone_id(::agri_msgs::msg::IrrigationCmd & msg)
  : msg_(msg)
  {}
  Init_IrrigationCmd_valve_open zone_id(::agri_msgs::msg::IrrigationCmd::_zone_id_type arg)
  {
    msg_.zone_id = std::move(arg);
    return Init_IrrigationCmd_valve_open(msg_);
  }

private:
  ::agri_msgs::msg::IrrigationCmd msg_;
};

class Init_IrrigationCmd_header
{
public:
  Init_IrrigationCmd_header()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_IrrigationCmd_zone_id header(::agri_msgs::msg::IrrigationCmd::_header_type arg)
  {
    msg_.header = std::move(arg);
    return Init_IrrigationCmd_zone_id(msg_);
  }

private:
  ::agri_msgs::msg::IrrigationCmd msg_;
};

}  // namespace builder

}  // namespace msg

template<typename MessageType>
auto build();

template<>
inline
auto build<::agri_msgs::msg::IrrigationCmd>()
{
  return agri_msgs::msg::builder::Init_IrrigationCmd_header();
}

}  // namespace agri_msgs

#endif  // AGRI_MSGS__MSG__DETAIL__IRRIGATION_CMD__BUILDER_HPP_
