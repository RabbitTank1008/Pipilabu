cmake_minimum_required(VERSION 3.8)
project(t265_pose_publisher)

if(CMAKE_COMPILER_IS_GNUCXX OR CMAKE_CXX_COMPILER_ID MATCHES "Clang")
  add_compile_options(-Wall -Wextra -Wpedantic)
endif()

find_package(ament_cmake REQUIRED)
find_package(rclcpp REQUIRED)
find_package(nav_msgs REQUIRED)
find_package(tf2_ros REQUIRED)
find_package(geometry_msgs REQUIRED)

# RealSense2
find_library(REALSENSE2_LIB realsense2)
find_path(REALSENSE2_INCLUDE librealsense2/rs.hpp)
if(NOT REALSENSE2_LIB OR NOT REALSENSE2_INCLUDE)
    message(FATAL_ERROR "RealSense2 not found")
endif()

add_executable(pose src/pose.cpp)
target_include_directories(pose PRIVATE ${REALSENSE2_INCLUDE})
target_link_libraries(pose ${REALSENSE2_LIB})
target_compile_features(pose PUBLIC c_std_99 cxx_std_17)

ament_target_dependencies(pose
    rclcpp
    nav_msgs
    tf2_ros
    geometry_msgs
)

install(TARGETS pose DESTINATION lib/${PROJECT_NAME})

if(BUILD_TESTING)
  find_package(ament_lint_auto REQUIRED)
  ament_lint_auto_find_test_dependencies()
endif()

ament_package()
