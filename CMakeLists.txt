cmake_minimum_required(VERSION 3.31)
project(CppUtils)

set(CMAKE_CXX_STANDARD 23)

add_library(CppUtils STATIC
        Source/Random.cpp
        Source/Random.h
        Source/Buffer.h
        Source/Assert.h
        Source/Assert.cpp
)
