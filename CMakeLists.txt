cmake_minimum_required(VERSION 3.14)
project(ASCC C)

set(CMAKE_C_STANDARD 11)
set(CMAKE_POSITION_INDEPENDENT_CODE ON)

# Find MKL globally so all subdirectories inherit it
find_package(MKL REQUIRED)
find_package(OpenMP REQUIRED)

# Add the source tree
add_subdirectory(src)

