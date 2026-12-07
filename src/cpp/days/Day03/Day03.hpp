#ifndef AOC_2026_DAY03_HPP
#define AOC_2026_DAY03_HPP

#include "../Day.hpp"

#include <vector>
#include <unordered_map>
#include <string>
#include <utility>

class Day03 final : public Day {
public:
    void handleInput(const std::filesystem::path& path) override;
    void solvePartOne() override;
    void solvePartTwo() override;

private:
    std::vector<std::string> input;
    [[nodiscard]] bool isTree(const std::pair<int, int>& cell) const;
};

#endif //AOC_2026_DAY03_HPP
