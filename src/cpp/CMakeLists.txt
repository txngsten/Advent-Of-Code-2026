cmake_minimum_required(VERSION 4.2)
project(AOC_2026)

set(CMAKE_CXX_STANDARD 23)

add_executable(aoc
        main.cpp
        days/Day.hpp
        days/Day01/Day01.hpp
        days/Day01/Day01.cpp
        days/Day02/Day02.hpp
        days/Day02/Day02.cpp
        days/Day03/Day03.hpp
        days/Day03/Day03.cpp
        days/Day04/Day04.cpp
        days/Day04/Day04.hpp
        days/Day05/Day05.cpp
        days/Day05/Day05.hpp
        days/Day06/Day06.cpp
        days/Day06/Day06.hpp
        days/Day07/Day07.cpp
        days/Day07/Day07.hpp
)

target_compile_definitions(aoc PRIVATE AOC_INPUT_DIR="${CMAKE_SOURCE_DIR}/../../inputs")