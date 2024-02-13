cmake_minimum_required(VERSION 3.27)
project(Task1_17_DPSA_University)

set(CMAKE_CXX_STANDARD 14)

include_directories(.)

add_executable(Task1_17_DPSA_University
        source/main.cpp
        include/cars.h
        include/owner.h
        include/utils.h
        source/modules/cars.cpp
        source/modules/utils.cpp)
