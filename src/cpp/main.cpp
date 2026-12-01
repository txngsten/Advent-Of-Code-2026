#include <iostream>
#include <chrono>

#include "days/Day.hpp"


static void empiricalAnalysis(Day& daySolution) {
    using namespace std::chrono;

    auto printElapsed = [&daySolution](const std::string& part, auto elapsed) -> void {
        auto sec = duration<double>(elapsed).count();
        auto ms = duration<double, std::milli>(elapsed).count();
        auto us = duration_cast<microseconds>(elapsed).count();

        std::cout << part << "Elapsed time: "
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


    return 0;
}