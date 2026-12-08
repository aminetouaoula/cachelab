cmake_minimum_required(VERSION 3.16)
project(cachelab LANGUAGES CXX)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)
set(CMAKE_EXPORT_COMPILE_COMMANDS ON)

add_library(cachelab_core INTERFACE)
target_include_directories(cachelab_core INTERFACE ${CMAKE_CURRENT_SOURCE_DIR}/include)

add_executable(cachelab src/main.cpp)
target_link_libraries(cachelab PRIVATE cachelab_core)
target_compile_options(cachelab PRIVATE -Wall -Wextra -Wpedantic)

enable_testing()
add_executable(test_address tests/test_address.cpp)
target_link_libraries(test_address PRIVATE cachelab_core)
add_test(NAME test_address COMMAND test_address)
