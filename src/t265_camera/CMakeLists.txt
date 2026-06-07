cmake_minimum_required(VERSION 3.10)
project(t265_camera)

# Đặt chuẩn C++11
set(CMAKE_CXX_STANDARD 11)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

# Chỉ dẫn đến thư mục chứa header files (librealsense2 và example-utils.hpp)
include_directories(${CMAKE_CURRENT_SOURCE_DIR})

# Tìm thư viện realsense2 trên hệ thống
find_package(realsense2 REQUIRED)

# Tạo executable từ file pose.cpp
add_executable(t265_pose pose.cpp)

# Link với thư viện realsense2
target_link_libraries(t265_pose realsense2::realsense2)

# Optional: Thêm các thư viện cần thiết cho Linux
if(UNIX AND NOT APPLE)
    target_link_libraries(t265_pose pthread)
endif()