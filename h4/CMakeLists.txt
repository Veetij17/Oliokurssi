cmake_minimum_required(VERSION 3.16)
project(h4 LANGUAGES CXX)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

add_executable(h4
    main.cpp
    Engine.cpp
    Wheel.cpp
    Car.cpp
    Engine.h
    Wheel.h
    Car.h
)
