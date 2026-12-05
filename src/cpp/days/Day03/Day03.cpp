#include "Day03.hpp"

#include <filesystem>
#include <iostream>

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

void Day03::solvePartOne() {
    const auto n = input.size(), m = input[0].length();

    auto squares = 0;
    for (auto i = 0; i < n; i++) {
        for (auto j = 0; j < m; j++) {
            if (input[i][j] == '#') {
                for (auto k = j + 1; k < m; k++) {
                    if (input[i][k] == '#') {
                        const auto distance = k - j;
                        const auto complement = i + distance;       // Tree position for valid square

                        const auto leftTree = complement < n && input[complement][j] == '#';
                        const auto rightTree = complement < n && input[complement][k] == '#';

                        // Valid square found
                        if (leftTree && rightTree) squares++;
                    }
                }
            }
        }
    }
    std::cout << squares << std::endl;
}

void Day03::solvePartTwo() {

}