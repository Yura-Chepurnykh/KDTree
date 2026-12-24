cmake_minimum_required(VERSION 3.10)

project(kd_tree_test)

set(CMAKE_CXX_STANDARD 23)
set(CMAKE_CXX_STANARD_REQUIRED ON)
set(CMAKE_EXPORT_COMPILE_COMMANDS ON)

add_subdirectory(third_party/googletest)

enable_testing()

include_directories(kd_tree_test PRIVATE include)

add_executable(kd_tree_test test.cpp)

target_link_libraries(kd_tree_test gtest gtest_main)

add_test(kd_tree_test kd_tree_test)
