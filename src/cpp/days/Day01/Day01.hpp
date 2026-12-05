#ifndef AOC_2026_DAY01_H
#define AOC_2026_DAY01_H

#include <filesystem>
#include <vector>
#include <unordered_map>

#include "../Day.hpp"

class Day01 final : public Day {
public:
    Day01() = default;
    void handleInput(const std::filesystem::path& path) override;
    void solvePartOne() override;
    void solvePartTwo() override;

private:
    std::vector<std::pair<long long, int>> freq;
    std::unordered_map<int, long long> counts;
};

#endif

