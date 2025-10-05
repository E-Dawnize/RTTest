cmake_minimum_required(VERSION 3.29.6)
project(RTtest)

set(CMAKE_CXX_STANDARD 20)

add_executable(RTtest main.cpp
        c1/image.cpp
        c1/image.h
        c1/tool.cpp
        c1/tool.h
        c1/sphere.cpp
        c1/sphere.h
        c1/renderer.cpp
        c1/renderer.h
        c1/hittable.cpp
        c1/hittable.h
        c1/object_manager.cpp
        c1/object_manager.h
)
