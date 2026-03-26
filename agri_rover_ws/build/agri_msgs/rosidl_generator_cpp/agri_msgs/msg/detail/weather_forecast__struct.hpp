// generated from rosidl_generator_cpp/resource/idl__struct.hpp.em
// with input from agri_msgs:msg/WeatherForecast.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "agri_msgs/msg/weather_forecast.hpp"


#ifndef AGRI_MSGS__MSG__DETAIL__WEATHER_FORECAST__STRUCT_HPP_
#define AGRI_MSGS__MSG__DETAIL__WEATHER_FORECAST__STRUCT_HPP_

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
# define DEPRECATED__agri_msgs__msg__WeatherForecast __attribute__((deprecated))
#else
# define DEPRECATED__agri_msgs__msg__WeatherForecast __declspec(deprecated)
#endif

namespace agri_msgs
{

namespace msg
{

// message struct
template<class ContainerAllocator>
struct WeatherForecast_
{
  using Type = WeatherForecast_<ContainerAllocator>;

  explicit WeatherForecast_(rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : header(_init)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->rain_mm_24h = 0.0f;
      this->rain_mm_48h = 0.0f;
      this->temperature_max = 0.0f;
      this->temperature_min = 0.0f;
      this->humidity_forecast = 0.0f;
      this->cache_is_fresh = false;
    }
  }

  explicit WeatherForecast_(const ContainerAllocator & _alloc, rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : header(_alloc, _init)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->rain_mm_24h = 0.0f;
      this->rain_mm_48h = 0.0f;
      this->temperature_max = 0.0f;
      this->temperature_min = 0.0f;
      this->humidity_forecast = 0.0f;
      this->cache_is_fresh = false;
    }
  }

  // field types and members
  using _header_type =
    std_msgs::msg::Header_<ContainerAllocator>;
  _header_type header;
  using _rain_mm_24h_type =
    float;
  _rain_mm_24h_type rain_mm_24h;
  using _rain_mm_48h_type =
    float;
  _rain_mm_48h_type rain_mm_48h;
  using _temperature_max_type =
    float;
  _temperature_max_type temperature_max;
  using _temperature_min_type =
    float;
  _temperature_min_type temperature_min;
  using _humidity_forecast_type =
    float;
  _humidity_forecast_type humidity_forecast;
  using _cache_is_fresh_type =
    bool;
  _cache_is_fresh_type cache_is_fresh;

  // setters for named parameter idiom
  Type & set__header(
    const std_msgs::msg::Header_<ContainerAllocator> & _arg)
  {
    this->header = _arg;
    return *this;
  }
  Type & set__rain_mm_24h(
    const float & _arg)
  {
    this->rain_mm_24h = _arg;
    return *this;
  }
  Type & set__rain_mm_48h(
    const float & _arg)
  {
    this->rain_mm_48h = _arg;
    return *this;
  }
  Type & set__temperature_max(
    const float & _arg)
  {
    this->temperature_max = _arg;
    return *this;
  }
  Type & set__temperature_min(
    const float & _arg)
  {
    this->temperature_min = _arg;
    return *this;
  }
  Type & set__humidity_forecast(
    const float & _arg)
  {
    this->humidity_forecast = _arg;
    return *this;
  }
  Type & set__cache_is_fresh(
    const bool & _arg)
  {
    this->cache_is_fresh = _arg;
    return *this;
  }

  // constant declarations

  // pointer types
  using RawPtr =
    agri_msgs::msg::WeatherForecast_<ContainerAllocator> *;
  using ConstRawPtr =
    const agri_msgs::msg::WeatherForecast_<ContainerAllocator> *;
  using SharedPtr =
    std::shared_ptr<agri_msgs::msg::WeatherForecast_<ContainerAllocator>>;
  using ConstSharedPtr =
    std::shared_ptr<agri_msgs::msg::WeatherForecast_<ContainerAllocator> const>;

  template<typename Deleter = std::default_delete<
      agri_msgs::msg::WeatherForecast_<ContainerAllocator>>>
  using UniquePtrWithDeleter =
    std::unique_ptr<agri_msgs::msg::WeatherForecast_<ContainerAllocator>, Deleter>;

  using UniquePtr = UniquePtrWithDeleter<>;

  template<typename Deleter = std::default_delete<
      agri_msgs::msg::WeatherForecast_<ContainerAllocator>>>
  using ConstUniquePtrWithDeleter =
    std::unique_ptr<agri_msgs::msg::WeatherForecast_<ContainerAllocator> const, Deleter>;
  using ConstUniquePtr = ConstUniquePtrWithDeleter<>;

  using WeakPtr =
    std::weak_ptr<agri_msgs::msg::WeatherForecast_<ContainerAllocator>>;
  using ConstWeakPtr =
    std::weak_ptr<agri_msgs::msg::WeatherForecast_<ContainerAllocator> const>;

  // pointer types similar to ROS 1, use SharedPtr / ConstSharedPtr instead
  // NOTE: Can't use 'using' here because GNU C++ can't parse attributes properly
  typedef DEPRECATED__agri_msgs__msg__WeatherForecast
    std::shared_ptr<agri_msgs::msg::WeatherForecast_<ContainerAllocator>>
    Ptr;
  typedef DEPRECATED__agri_msgs__msg__WeatherForecast
    std::shared_ptr<agri_msgs::msg::WeatherForecast_<ContainerAllocator> const>
    ConstPtr;

  // comparison operators
  bool operator==(const WeatherForecast_ & other) const
  {
    if (this->header != other.header) {
      return false;
    }
    if (this->rain_mm_24h != other.rain_mm_24h) {
      return false;
    }
    if (this->rain_mm_48h != other.rain_mm_48h) {
      return false;
    }
    if (this->temperature_max != other.temperature_max) {
      return false;
    }
    if (this->temperature_min != other.temperature_min) {
      return false;
    }
    if (this->humidity_forecast != other.humidity_forecast) {
      return false;
    }
    if (this->cache_is_fresh != other.cache_is_fresh) {
      return false;
    }
    return true;
  }
  bool operator!=(const WeatherForecast_ & other) const
  {
    return !this->operator==(other);
  }
};  // struct WeatherForecast_

// alias to use template instance with default allocator
using WeatherForecast =
  agri_msgs::msg::WeatherForecast_<std::allocator<void>>;

// constant definitions

}  // namespace msg

}  // namespace agri_msgs

#endif  // AGRI_MSGS__MSG__DETAIL__WEATHER_FORECAST__STRUCT_HPP_
