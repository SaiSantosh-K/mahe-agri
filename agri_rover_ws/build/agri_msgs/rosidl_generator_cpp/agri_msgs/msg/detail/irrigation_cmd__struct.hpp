// generated from rosidl_generator_cpp/resource/idl__struct.hpp.em
// with input from agri_msgs:msg/IrrigationCmd.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "agri_msgs/msg/irrigation_cmd.hpp"


#ifndef AGRI_MSGS__MSG__DETAIL__IRRIGATION_CMD__STRUCT_HPP_
#define AGRI_MSGS__MSG__DETAIL__IRRIGATION_CMD__STRUCT_HPP_

#include <algorithm>
#include <array>
#include <cstdint>
#include <memory>
#include <string>
#include <vector>

#include "rosidl_runtime_cpp/bounded_vector.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


// Include directives for member types
// Member 'header'
#include "std_msgs/msg/detail/header__struct.hpp"

#ifndef _WIN32
# define DEPRECATED__agri_msgs__msg__IrrigationCmd __attribute__((deprecated))
#else
# define DEPRECATED__agri_msgs__msg__IrrigationCmd __declspec(deprecated)
#endif

namespace agri_msgs
{

namespace msg
{

// message struct
template<class ContainerAllocator>
struct IrrigationCmd_
{
  using Type = IrrigationCmd_<ContainerAllocator>;

  explicit IrrigationCmd_(rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : header(_init)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->zone_id = 0l;
      this->valve_open = false;
      this->flow_duration_sec = 0.0f;
      this->deficit_mm = 0.0f;
      this->trigger_reason = "";
    }
  }

  explicit IrrigationCmd_(const ContainerAllocator & _alloc, rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : header(_alloc, _init),
    trigger_reason(_alloc)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->zone_id = 0l;
      this->valve_open = false;
      this->flow_duration_sec = 0.0f;
      this->deficit_mm = 0.0f;
      this->trigger_reason = "";
    }
  }

  // field types and members
  using _header_type =
    std_msgs::msg::Header_<ContainerAllocator>;
  _header_type header;
  using _zone_id_type =
    int32_t;
  _zone_id_type zone_id;
  using _valve_open_type =
    bool;
  _valve_open_type valve_open;
  using _flow_duration_sec_type =
    float;
  _flow_duration_sec_type flow_duration_sec;
  using _deficit_mm_type =
    float;
  _deficit_mm_type deficit_mm;
  using _trigger_reason_type =
    std::basic_string<char, std::char_traits<char>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<char>>;
  _trigger_reason_type trigger_reason;

  // setters for named parameter idiom
  Type & set__header(
    const std_msgs::msg::Header_<ContainerAllocator> & _arg)
  {
    this->header = _arg;
    return *this;
  }
  Type & set__zone_id(
    const int32_t & _arg)
  {
    this->zone_id = _arg;
    return *this;
  }
  Type & set__valve_open(
    const bool & _arg)
  {
    this->valve_open = _arg;
    return *this;
  }
  Type & set__flow_duration_sec(
    const float & _arg)
  {
    this->flow_duration_sec = _arg;
    return *this;
  }
  Type & set__deficit_mm(
    const float & _arg)
  {
    this->deficit_mm = _arg;
    return *this;
  }
  Type & set__trigger_reason(
    const std::basic_string<char, std::char_traits<char>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<char>> & _arg)
  {
    this->trigger_reason = _arg;
    return *this;
  }

  // constant declarations

  // pointer types
  using RawPtr =
    agri_msgs::msg::IrrigationCmd_<ContainerAllocator> *;
  using ConstRawPtr =
    const agri_msgs::msg::IrrigationCmd_<ContainerAllocator> *;
  using SharedPtr =
    std::shared_ptr<agri_msgs::msg::IrrigationCmd_<ContainerAllocator>>;
  using ConstSharedPtr =
    std::shared_ptr<agri_msgs::msg::IrrigationCmd_<ContainerAllocator> const>;

  template<typename Deleter = std::default_delete<
      agri_msgs::msg::IrrigationCmd_<ContainerAllocator>>>
  using UniquePtrWithDeleter =
    std::unique_ptr<agri_msgs::msg::IrrigationCmd_<ContainerAllocator>, Deleter>;

  using UniquePtr = UniquePtrWithDeleter<>;

  template<typename Deleter = std::default_delete<
      agri_msgs::msg::IrrigationCmd_<ContainerAllocator>>>
  using ConstUniquePtrWithDeleter =
    std::unique_ptr<agri_msgs::msg::IrrigationCmd_<ContainerAllocator> const, Deleter>;
  using ConstUniquePtr = ConstUniquePtrWithDeleter<>;

  using WeakPtr =
    std::weak_ptr<agri_msgs::msg::IrrigationCmd_<ContainerAllocator>>;
  using ConstWeakPtr =
    std::weak_ptr<agri_msgs::msg::IrrigationCmd_<ContainerAllocator> const>;

  // pointer types similar to ROS 1, use SharedPtr / ConstSharedPtr instead
  // NOTE: Can't use 'using' here because GNU C++ can't parse attributes properly
  typedef DEPRECATED__agri_msgs__msg__IrrigationCmd
    std::shared_ptr<agri_msgs::msg::IrrigationCmd_<ContainerAllocator>>
    Ptr;
  typedef DEPRECATED__agri_msgs__msg__IrrigationCmd
    std::shared_ptr<agri_msgs::msg::IrrigationCmd_<ContainerAllocator> const>
    ConstPtr;

  // comparison operators
  bool operator==(const IrrigationCmd_ & other) const
  {
    if (this->header != other.header) {
      return false;
    }
    if (this->zone_id != other.zone_id) {
      return false;
    }
    if (this->valve_open != other.valve_open) {
      return false;
    }
    if (this->flow_duration_sec != other.flow_duration_sec) {
      return false;
    }
    if (this->deficit_mm != other.deficit_mm) {
      return false;
    }
    if (this->trigger_reason != other.trigger_reason) {
      return false;
    }
    return true;
  }
  bool operator!=(const IrrigationCmd_ & other) const
  {
    return !this->operator==(other);
  }
};  // struct IrrigationCmd_

// alias to use template instance with default allocator
using IrrigationCmd =
  agri_msgs::msg::IrrigationCmd_<std::allocator<void>>;

// constant definitions

}  // namespace msg

}  // namespace agri_msgs

#endif  // AGRI_MSGS__MSG__DETAIL__IRRIGATION_CMD__STRUCT_HPP_
