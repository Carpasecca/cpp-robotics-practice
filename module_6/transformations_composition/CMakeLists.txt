# CMakeLists.txt
cmake_minimum_required(VERSION 3.16)
project(transformations_composition CXX)
set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

find_package(Eigen3 3.3 REQUIRED NO_MODULE)

add_compile_options(-Wall -Wextra -Wpedantic)

add_executable(transformations_composition main.cpp)

target_link_libraries(transformations_composition PRIVATE Eigen3::Eigen)