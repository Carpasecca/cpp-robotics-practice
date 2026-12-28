# CMakeLists.txt
cmake_minimum_required(VERSION 3.16)
project(3d_rotations CXX)
set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

find_package(Eigen3 3.3 REQUIRED NO_MODULE)

add_compile_options(-Wall -Wextra -Wpedantic)

add_executable(3d_rotations main.cpp)

target_link_libraries(3d_rotations PRIVATE Eigen3::Eigen)