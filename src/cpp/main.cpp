#include <iostream>
#include <chrono>

#include "days/Day.hpp"


static void empiricalAnalysis(Day& daySolution) {
    auto startOne = std::chrono::high_resolution_clock::now();
    daySolution.solvePartOne();
    auto endOne = std::chrono::high_resolution_clock::now();

    auto elapsed = endOne - startOne;
    auto seconds = std::chrono::duration_cast<std::chrono::seconds>(elapsed);

    std::cout << "Solution Part 1 Seconds Elapsed: " << seconds.count() << std::endl;

    auto startTwo = std::chrono::high_resolution_clock::now();
    daySolution.solvePartTwo();
    auto endTwo = std::chrono::high_resolution_clock::now();

    elapsed = endTwo - startTwo;
    seconds = std::chrono::duration_cast<std::chrono::seconds>(elapsed);

    std::cout << "Solution Part 2 Seconds Elapsed: " << seconds.count() << std::endl;
}