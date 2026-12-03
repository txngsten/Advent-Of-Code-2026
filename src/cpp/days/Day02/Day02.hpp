#ifndef AOC_2026_DAY02_H
#define AOC_2026_DAY02_H

#include <filesystem>
#include <string>
#include <unordered_map>

#include "../Day.hpp"

class Day02 final : public Day {
public:
    Day02() = default;
    void handleInput(const std::filesystem::path& path) override;
    void solvePartOne() override;
    void solvePartTwo() override;

private:
    std::string input;
    std::string colours = "roygbv";

    std::unordered_map<char, int> idxMap = {
        {'r', 0},
        {'o', 1},
        {'y', 2},
        {'g', 3},
        {'b', 4},
        {'v', 5}
    };

    static int distance(std::unordered_map<char, int>& mp, char a, char b);
};

#endif
