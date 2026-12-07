#include "Day03.hpp"

#include <filesystem>
#include <iostream>
#include <utility>

void Day03::handleInput(const std::filesystem::path& path) {
    std::ifstream file(path);
    if (!file.is_open()) {
        std::cerr << "File couldn't be opened: " << path << std::endl;
        return;
    }

    std::string line;
    while (std::getline(file, line)) {
        input.push_back(line);
    }
}

[[nodiscard]] bool Day03::isTree(const std::pair<int, int>& cell) const {
    const auto [i, j] = cell;
    return i < input.size() && j < input.size() && input[i][j] == '#';
}

void Day03::solvePartOne() {
    const auto n = static_cast<int>(input.size());
    auto squares = 0;

    for (auto i = 0; i < n; i++) {
        for (auto j = 0; j < n; j++) {
            if (input[i][j] == '#') {
                for (auto k = j + 1; k < n; k++) {
                    if (input[i][k] == '#') {
                        const auto distance = k - j;
                        const auto complement = i + distance;     // Tree position for valid square

                        // Valid square found
                        if (isTree({complement, j}) && isTree({complement, k})) {
                            squares++;
                        }
                    }
                }
            }
        }
    }
    std::cout << squares << std::endl;
}

void Day03::solvePartTwo() {
    const auto n = static_cast<int>(input.size());
    auto squares = 0;

    for (auto i = 0; i < n; i++) {
        for (auto j = 0; j < n; j++) {
            const auto corner1 = std::make_pair(i, j);
            if (!isTree(corner1)) {
                continue;
            }

            for (auto i_1 = i; i_1 < n; i_1++) {
                for (auto j_1 = j + 1; j_1 < n; j_1++) {
                    const auto corner2 = std::make_pair(i_1, j_1);
                    if (!isTree(corner2)) {
                        continue;
                    }

                    // Compute row and column difference between first two corners
                    const auto diff = std::make_pair(i_1 - i, j_1 - j);

                    // Rotate by 90 degrees
                    const auto rotate = std::make_pair(diff.second, -diff.first);

                    // Compute new corners
                    const auto corner3 = std::make_pair(
                        i + rotate.first, j + rotate.second
                    );
                    const auto corner4 = std::make_pair(
                        i_1 + rotate.first, j_1 + rotate.second
                    );

                    // If both new corners contain a tree, then it's a valid square
                    if (isTree(corner3) && isTree(corner4)) {
                        squares++;
                    }
                }
            }
        }
    }
    std::cout << squares << std::endl;
}