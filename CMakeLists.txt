cmake_minimum_required(VERSION 4.1)
project(ImageProcessor)

set(CMAKE_CXX_STANDARD 20)

add_executable(ImageProcessor src/main.cpp
        include/Image.h
        src/Image.cpp)

target_include_directories(ImageProcessor PRIVATE include)
