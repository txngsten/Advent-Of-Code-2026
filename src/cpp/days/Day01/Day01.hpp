#ifndef AOC_2026_DAY01_H
#define AOC_2026_DAY01_H

#include "../Day.hpp"

class Day01 final : public Day {
public:
    void handleInput(const std::filesystem::path& path) override;
    void solvePartOne() override;
    void solvePartTwo() override;

private:
    std::vector<std::string> lines_;
};

#endif

