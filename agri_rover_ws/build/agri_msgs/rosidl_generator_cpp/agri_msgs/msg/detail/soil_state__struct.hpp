// generated from rosidl_generator_cpp/resource/idl__struct.hpp.em
// with input from agri_msgs:msg/SoilState.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "agri_msgs/msg/soil_state.hpp"


#ifndef AGRI_MSGS__MSG__DETAIL__SOIL_STATE__STRUCT_HPP_
#define AGRI_MSGS__MSG__DETAIL__SOIL_STATE__STRUCT_HPP_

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
# define DEPRECATED__agri_msgs__msg__SoilState __attribute__((deprecated))
#else
# define DEPRECATED__agri_msgs__msg__SoilState __declspec(deprecated)
#endif

namespace agri_msgs
{

namespace msg
{

// message struct
template<class ContainerAllocator>
struct SoilState_
{
  using Type = SoilState_<ContainerAllocator>;

  explicit SoilState_(rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : header(_init)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      std::fill<typename std::array<float, 4>::iterator, float>(this->moisture.begin(), this->moisture.end(), 0.0f);
      this->nitrogen = 0.0f;
      this->phosphorus = 0.0f;
      this->potassium = 0.0f;
      this->temperature = 0.0f;
      this->humidity = 0.0f;
      this->rain_detected = false;
      std::fill<typename std::array<bool, 4>::iterator, bool>(this->sensor_valid.begin(), this->sensor_valid.end(), false);
    }
  }

  explicit SoilState_(const ContainerAllocator & _alloc, rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : header(_alloc, _init),
    moisture(_alloc),
    sensor_valid(_alloc)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      std::fill<typename std::array<float, 4>::iterator, float>(this->moisture.begin(), this->moisture.end(), 0.0f);
      this->nitrogen = 0.0f;
      this->phosphorus = 0.0f;
      this->potassium = 0.0f;
      this->temperature = 0.0f;
      this->humidity = 0.0f;
      this->rain_detected = false;
      std::fill<typename std::array<bool, 4>::iterator, bool>(this->sensor_valid.begin(), this->sensor_valid.end(), false);
    }
  }

  // field types and members
  using _header_type =
    std_msgs::msg::Header_<ContainerAllocator>;
  _header_type header;
  using _moisture_type =
    std::array<float, 4>;
  _moisture_type moisture;
  using _nitrogen_type =
    float;
  _nitrogen_type nitrogen;
  using _phosphorus_type =
    float;
  _phosphorus_type phosphorus;
  using _potassium_type =
    float;
  _potassium_type potassium;
  using _temperature_type =
    float;
  _temperature_type temperature;
  using _humidity_type =
    float;
  _humidity_type humidity;
  using _rain_detected_type =
    bool;
  _rain_detected_type rain_detected;
  using _sensor_valid_type =
    std::array<bool, 4>;
  _sensor_valid_type sensor_valid;

  // setters for named parameter idiom
  Type & set__header(
    const std_msgs::msg::Header_<ContainerAllocator> & _arg)
  {
    this->header = _arg;
    return *this;
  }
  Type & set__moisture(
    const std::array<float, 4> & _arg)
  {
    this->moisture = _arg;
    return *this;
  }
  Type & set__nitrogen(
    const float & _arg)
  {
    this->nitrogen = _arg;
    return *this;
  }
  Type & set__phosphorus(
    const float & _arg)
  {
    this->phosphorus = _arg;
    return *this;
  }
  Type & set__potassium(
    const float & _arg)
  {
    this->potassium = _arg;
    return *this;
  }
  Type & set__temperature(
    const float & _arg)
  {
    this->temperature = _arg;
    return *this;
  }
  Type & set__humidity(
    const float & _arg)
  {
    this->humidity = _arg;
    return *this;
  }
  Type & set__rain_detected(
    const bool & _arg)
  {
    this->rain_detected = _arg;
    return *this;
  }
  Type & set__sensor_valid(
    const std::array<bool, 4> & _arg)
  {
    this->sensor_valid = _arg;
    return *this;
  }

  // constant declarations

  // pointer types
  using RawPtr =
    agri_msgs::msg::SoilState_<ContainerAllocator> *;
  using ConstRawPtr =
    const agri_msgs::msg::SoilState_<ContainerAllocator> *;
  using SharedPtr =
    std::shared_ptr<agri_msgs::msg::SoilState_<ContainerAllocator>>;
  using ConstSharedPtr =
    std::shared_ptr<agri_msgs::msg::SoilState_<ContainerAllocator> const>;

  template<typename Deleter = std::default_delete<
      agri_msgs::msg::SoilState_<ContainerAllocator>>>
  using UniquePtrWithDeleter =
    std::unique_ptr<agri_msgs::msg::SoilState_<ContainerAllocator>, Deleter>;

  using UniquePtr = UniquePtrWithDeleter<>;

  template<typename Deleter = std::default_delete<
      agri_msgs::msg::SoilState_<ContainerAllocator>>>
  using ConstUniquePtrWithDeleter =
    std::unique_ptr<agri_msgs::msg::SoilState_<ContainerAllocator> const, Deleter>;
  using ConstUniquePtr = ConstUniquePtrWithDeleter<>;

  using WeakPtr =
    std::weak_ptr<agri_msgs::msg::SoilState_<ContainerAllocator>>;
  using ConstWeakPtr =
    std::weak_ptr<agri_msgs::msg::SoilState_<ContainerAllocator> const>;

  // pointer types similar to ROS 1, use SharedPtr / ConstSharedPtr instead
  // NOTE: Can't use 'using' here because GNU C++ can't parse attributes properly
  typedef DEPRECATED__agri_msgs__msg__SoilState
    std::shared_ptr<agri_msgs::msg::SoilState_<ContainerAllocator>>
    Ptr;
  typedef DEPRECATED__agri_msgs__msg__SoilState
    std::shared_ptr<agri_msgs::msg::SoilState_<ContainerAllocator> const>
    ConstPtr;

  // comparison operators
  bool operator==(const SoilState_ & other) const
  {
    if (this->header != other.header) {
      return false;
    }
    if (this->moisture != other.moisture) {
      return false;
    }
    if (this->nitrogen != other.nitrogen) {
      return false;
    }
    if (this->phosphorus != other.phosphorus) {
      return false;
    }
    if (this->potassium != other.potassium) {
      return false;
    }
    if (this->temperature != other.temperature) {
      return false;
    }
    if (this->humidity != other.humidity) {
      return false;
    }
    if (this->rain_detected != other.rain_detected) {
      return false;
    }
    if (this->sensor_valid != other.sensor_valid) {
      return false;
    }
    return true;
  }
  bool operator!=(const SoilState_ & other) const
  {
    return !this->operator==(other);
  }
};  // struct SoilState_

// alias to use template instance with default allocator
using SoilState =
  agri_msgs::msg::SoilState_<std::allocator<void>>;

// constant definitions

}  // namespace msg

}  // namespace agri_msgs

#endif  // AGRI_MSGS__MSG__DETAIL__SOIL_STATE__STRUCT_HPP_
