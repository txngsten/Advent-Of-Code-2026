#include <chrono>
#include "days/Day.hpp"


void empiricalAnalysis(Day& daySolution) {
    auto start = std::chrono::high_resolution_clock::now();
    daySolution.solvePartOne();
}