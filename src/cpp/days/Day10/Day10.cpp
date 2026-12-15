#include "Day10.hpp"

#include <iostream>
#include <queue>
#include <ranges>

void Day10::handleInput(const std::filesystem::path& path) {
    std::ifstream file(path);
    if (!file.is_open()) {
        std::cerr << "Can't Open File: " << path << std::endl;
        return;
    }

    std::string line;
    std::vector<std::string> grid;

    while (std::getline(file, line)) {
        if (line.empty()) {
            grids.push_back(grid);
            grid.clear();
        } else {
            grid.push_back(line);
        }
    }
    grids.push_back(grid);
}

int Day10::bfs(std::vector<std::string>& grid, const std::vector<std::tuple<int, int, int>>& src) {
    std::queue<std::tuple<int, int, int>> q(std::from_range, src);

    auto distSum = 0;
    while (!q.empty()) {
        auto [x, y, dist] = q.front();
        q.pop();

        for (auto [dx, dy] : directions) {
            const auto i = x + dx, j = y + dy;
            if (grid[i][j] == '.') {
                grid[i][j] = '#';
                q.emplace(i, j, dist + 1);
            } else if (grid[i][j] == 'S') {
                distSum += dist;
            }
        }
    }
    return distSum;
}

void Day10::solvePartOne() {
    auto distProd = 1ll;
    for (auto& grid : grids) {
        std::vector<std::tuple<int, int, int>> src;
        for (auto i = 0uz; i < grid.size(); i++) {
            for (auto j = 0uz; j < grid[0].size(); j++) {
                if (grid[i][j] == '@') {
                    grid[i][j] = '#';
                    src.emplace_back(i, j, 1);
                }
            }
        }
        distProd *= bfs(grid, src);
    }
    std::cout << distProd << std::endl;
}

void Day10::solvePartTwo() {

}
