cmake_minimum_required(VERSION 3.5)
project(turtle_shapes)

find_package(ament_cmake REQUIRED)
find_package(rclcpp REQUIRED)
find_package(geometry_msgs REQUIRED)
find_package(turtlesim REQUIRED)

add_executable(pentagon src/pentagon.cpp)
ament_target_dependencies(pentagon rclcpp geometry_msgs turtlesim)

install(TARGETS
  pentagon
  DESTINATION lib/${PROJECT_NAME})
  
ament_package()
