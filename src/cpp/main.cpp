#include <iostream>
#include <chrono>

#include "days/Day.hpp"
#include "days/Day01/Day01.hpp"
#include "days/Day02/Day02.hpp"
#include "days/Day03/Day03.hpp"
#include "days/Day04/Day04.hpp"
#include "days/Day05/Day05.hpp"
#include "days//Day06/Day06.hpp"
#include "days//Day07/Day07.hpp"
#include "days//Day08/Day08.hpp"
#include "days//Day09/Day09.hpp"
#include "days//Day10/Day10.hpp"
#include "days//Day11/Day11.hpp"
#include "days//Day12/Day12.hpp"



static void empiricalAnalysis(Day& daySolution) {
    using namespace std::chrono;

    auto printElapsed = [](const std::string& part, auto elapsed) -> void {
        auto sec = duration<double>(elapsed).count();
        auto ms = duration<double, std::milli>(elapsed).count();
        auto us = duration_cast<microseconds>(elapsed).count();

        std::cout << part << " Elapsed time: "
                  << std::fixed << std::setprecision(6) << sec << " s | "
                  << std::setprecision(3) << ms << " ms | "
                  << us << " us" << '\n';
    };

    auto start = high_resolution_clock::now();
    daySolution.solvePartOne();
    auto end = high_resolution_clock::now();

    auto elapsed = end - start;
    printElapsed("Part 1", elapsed);

    start = high_resolution_clock::now();
    daySolution.solvePartTwo();
    end = high_resolution_clock::now();

    elapsed = end - start;
    printElapsed("Part 2", elapsed);
}

int main() {
    const auto day1Input = std::filesystem::path{AOC_INPUT_DIR} / "day1.txt";
    const auto day2Input = std::filesystem::path{AOC_INPUT_DIR} / "day2.txt";
    const auto day3Input = std::filesystem::path{AOC_INPUT_DIR} / "day3.txt";
    const auto day4Input = std::filesystem::path{AOC_INPUT_DIR} / "day4.txt";
    const auto day5Input = std::filesystem::path{AOC_INPUT_DIR} / "day5.txt";
    const auto day6Input = std::filesystem::path{AOC_INPUT_DIR} / "day6.txt";
    const auto day7Input = std::filesystem::path{AOC_INPUT_DIR} / "day7.txt";
    const auto day8Input = std::filesystem::path{AOC_INPUT_DIR} / "day8.txt";
    const auto day9Input = std::filesystem::path{AOC_INPUT_DIR} / "day9.txt";
    const auto day10Input = std::filesystem::path{AOC_INPUT_DIR} / "day10.txt";
    const auto day11Input = std::filesystem::path{AOC_INPUT_DIR} / "day11.txt";
    const auto day12Input = std::filesystem::path{AOC_INPUT_DIR} / "day12.txt";

    std::cout << "=== Day 1 ===\n";

    Day01 day1;
    day1.handleInput(day1Input);
    empiricalAnalysis(day1);

    std::cout << '\n';
    std::cout << "=== Day 2 ===\n";

    Day02 day2;
    day2.handleInput(day2Input);
    empiricalAnalysis(day2);

    std::cout << '\n';
    std::cout << "=== Day 3 ===\n";

    Day03 day3;
    day3.handleInput(day3Input);
    empiricalAnalysis(day3);

    std::cout << '\n';
    std::cout << "=== Day 4 ===\n";

    Day04 day4;
    day4.handleInput(day4Input);
    empiricalAnalysis(day4);

    std::cout << '\n';
    std::cout << "=== Day 5 ===\n";

    Day05 day5;
    day5.handleInput(day5Input);
    empiricalAnalysis(day5);

    std::cout << '\n';
    std::cout << "=== Day 6 ===\n";

    Day06 day6;
    day6.handleInput(day6Input);
    empiricalAnalysis(day6);

    std::cout << '\n';
    std::cout << "=== Day 7 ===\n";

    Day07 day7;
    day7.handleInput(day7Input);
    empiricalAnalysis(day7);

    std::cout << '\n';
    std::cout << "=== Day 8 ===\n";

    Day08 day8;
    day8.handleInput(day8Input);
    empiricalAnalysis(day8);

    std::cout << '\n';
    std::cout << "=== Day 9 ===\n";

    Day09 day9;
    day9.handleInput(day9Input);
    empiricalAnalysis(day9);

    std::cout << '\n';
    std::cout << "=== Day 10 ===\n";

    Day10 day10;
    day10.handleInput(day10Input);
    empiricalAnalysis(day10);

    std::cout << '\n';
    std::cout << "=== Day 11 ===\n";

    Day11 day11;
    day11.handleInput(day11Input);
    empiricalAnalysis(day11);

    std::cout << '\n';
    std::cout << "=== Day 12 ===\n";

    Day12 day12;
    day12.handleInput(day12Input);
    empiricalAnalysis(day12);

    return 0;
}