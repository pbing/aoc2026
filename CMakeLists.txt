cmake_minimum_required(VERSION 4.2)
project(aoc2026 CXX)

set(CMAKE_CXX_STANDARD 23)
set(CMAKE_CXX_EXTENSIONS OFF)
set(CMAKE_EXPORT_COMPILE_COMMANDS ON)

add_compile_options(-Wall -Wextra -Wpedantic)

add_subdirectory(src/day01)
add_subdirectory(src/day02)
add_subdirectory(src/day03)
