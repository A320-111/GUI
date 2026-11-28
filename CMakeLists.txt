cmake_minimum_required(VERSION 4.4)
project(12345)

set(CMAKE_CXX_STANDARD 20)

add_executable(12345 main.cpp)

target_link_libraries(12345 PRIVATE gdiplus)