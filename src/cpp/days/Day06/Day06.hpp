#ifndef AOC_2026_DAY06_HPP
#define AOC_2026_DAY06_HPP

#include "../Day.hpp"
#include <vector>
#include <unordered_map>

class Day06 final : public Day {
public:
    void handleInput(const std::filesystem::path& path) override;
    void solvePartOne() override;
    void solvePartTwo() override;
private:
    std::unordered_map<int, int> edgeCount;
    std::unordered_map<int, std::vector<int>> graph;
    int bfs(int c1, int c2, int c3, int c4);
};


#endif //AOC_2026_DAY06_HPP
