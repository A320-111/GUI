cmake_minimum_required(VERSION 4.4)
project(name)

set(CMAKE_CXX_STANDARD 20)

add_executable(name main.cpp)

target_link_libraries(name PRIVATE gdiplus)
