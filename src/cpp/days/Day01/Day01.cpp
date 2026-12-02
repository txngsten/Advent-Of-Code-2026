#include "Day01.hpp"

#include <iostream>
#include <algorithm>

void Day01::handleInput(const std::filesystem::path& path) {
    std::ifstream file(path);
    if (!file.is_open()) {
        std::cerr << "Unable to open file: " << path << std::endl;
        return;
    }

    std::string line;
    while (std::getline(file, line)) {
        counts[std::stoi(line)]++;
    }
}

void Day01::solvePartOne() {
    for (auto [key, val] : counts) {
        freq.emplace_back(val, key);
    }

    std::ranges::sort(freq, std::greater<>());

    auto product = freq[0].second * freq[1].second * freq[2].second;
    std::cout << product << std::endl;
}

void Day01::solvePartTwo() {
    const auto n = freq.size();

    auto product = freq[n - 1].second * freq[n - 2].second * freq[n - 3].second;
    std::cout << product << std::endl;
}
