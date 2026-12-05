#ifndef AOC_2026_DAY03_HPP
#define AOC_2026_DAY03_HPP

#include "../Day.hpp"

#include <vector>
#include <unordered_map>
#include <string>

class Day03 final : public Day {
public:
    void handleInput(const std::filesystem::path& path) override;
    void solvePartOne() override;
    void solvePartTwo() override;

private:
    std::vector<std::string> input;
};

#endif //AOC_2026_DAY03_HPP
