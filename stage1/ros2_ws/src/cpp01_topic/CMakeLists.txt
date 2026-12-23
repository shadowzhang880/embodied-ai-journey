cmake_minimum_required(VERSION 3.8)
project(cpp01_topic)

if(CMAKE_COMPILER_IS_GNUCXX OR CMAKE_CXX_COMPILER_ID MATCHES "Clang")
  add_compile_options(-Wall -Wextra -Wpedantic)
endif()

find_package(ament_cmake REQUIRED)
find_package(rclcpp REQUIRED)
find_package(std_msgs REQUIRED)

add_executable(demo01_talker_str src/demo01_talker_str.cpp)
target_compile_features(demo01_talker_str PUBLIC cxx_std_17)
ament_target_dependencies(demo01_talker_str rclcpp std_msgs)

install(TARGETS
  demo01_talker_str
  DESTINATION lib/${PROJECT_NAME})

ament_package()
