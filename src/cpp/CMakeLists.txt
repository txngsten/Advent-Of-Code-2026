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
        days/Day08/Day08.cpp
        days/Day08/Day08.hpp
        days/Day09/Day09.cpp
        days/Day09/Day09.hpp
        days/Day10/Day10.cpp
        days/Day10/Day10.hpp
        days/Day11/Day11.cpp
        days/Day11/Day11.hpp
        days/Day12/Day12.cpp
        days/Day12/Day12.hpp
)

target_compile_definitions(aoc PRIVATE AOC_INPUT_DIR="${CMAKE_SOURCE_DIR}/../../inputs")