cmake_minimum_required(VERSION 4.2)
project(AOC_2026)

set(CMAKE_CXX_STANDARD 23)

add_executable(aoc
        main.cpp
        days/Day.hpp
        days/Day01/Day01.hpp
        days/Day01/Day01.cpp
)
