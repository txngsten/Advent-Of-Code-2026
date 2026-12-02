#ifndef AOC_2026_DAY_H
#define AOC_2026_DAY_H

#include <filesystem>
#include <fstream>
#include <stdexcept>
#include <string>
#include <vector>

class Day {
public:
    virtual ~Day() = default;

    virtual void handleInput(const std::filesystem::path& path) = 0;
    virtual void solvePartOne() = 0;
    virtual void solvePartTwo() = 0;
};

#endif
