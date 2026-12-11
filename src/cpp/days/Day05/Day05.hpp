#ifndef AOC_2026_DAY05_HPP
#define AOC_2026_DAY05_HPP

#include "../Day.hpp"

#include <vector>
#include <unordered_set>
#include <unordered_map>

class Day05 final : public Day {
public:
    void handleInput(const std::filesystem::path& path) override;
    void solvePartOne() override;
    void solvePartTwo() override;
private:
    std::unordered_map<char, std::vector<int>> instructions;
    std::unordered_map<int, int> sub;

    void backtrack(std::unordered_set<int>& unique, std::string num, int depth);
    void backtrackTwo(std::unordered_set<int>& unique, std::string num);
};

#endif //AOC_2026_DAY05_HPP
