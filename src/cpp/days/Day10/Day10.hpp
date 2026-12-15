#ifndef AOC_2026_DAY10_HPP
#define AOC_2026_DAY10_HPP

#include "../Day.hpp"
#include <vector>

class Day10 final : public Day {
public:
    void handleInput(const std::filesystem::path& path) override;
    void solvePartOne() override;
    void solvePartTwo() override;
private:
    std::vector<std::vector<std::string>> grids;
    static constexpr std::array<std::pair<int, int>, 4> directions = {{
            {1, 0}, {-1, 0}, {0, 1}, {0, -1}
    }};

    int bfs(std::vector<std::string>& grid, const std::vector<std::tuple<int, int, int>>& src);
};


#endif //AOC_2026_DAY10_HPP
