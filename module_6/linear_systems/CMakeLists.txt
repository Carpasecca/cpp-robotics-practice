# CMakeLists.txt
cmake_minimum_required(VERSION 3.16)
project(linear_systems CXX)
set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

find_package(Eigen3 3.3 REQUIRED NO_MODULE)

add_compile_options(-Wall -Wextra -Wpedantic)

add_executable(linear_systems main.cpp)

target_link_libraries(linear_systems PRIVATE Eigen3::Eigen)