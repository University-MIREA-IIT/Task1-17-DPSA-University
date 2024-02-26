cmake_minimum_required(VERSION 3.27)
project(Task1_17_DPSA_University)

set(CMAKE_CXX_STANDARD 14)

include_directories(.)

add_executable(Task1_17_DPSA_University
        source/main.cpp
        source/modules/cars.cpp
        source/modules/utils.cpp
        include/utils.h
        include/owner.h
        include/cars.h)
