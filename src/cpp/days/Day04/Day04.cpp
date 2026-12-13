#include "Day04.hpp"

#include <iostream>
#include <ranges>
#include <algorithm>

void Day04::handleInput(const std::filesystem::path& path) {
    std::ifstream file(path);
    if (!file.is_open()) {
        std::cerr << "Can't open file: " << path << std::endl;
        return;
    }

    std::string line;
    while (std::getline(file, line)) {
        input.push_back(line);
    }
}

int Day04::minMatchLength(std::string_view barcode) {
    const auto n = static_cast<int>(barcode.length());
    for (auto width = 1; width <= n; width++) {
        auto ok = true;
        for (auto mod = 0; mod < width && ok; mod++) {
            auto expected = '?';
            for (auto i = mod; i < n; i += width) {
                if (barcode[i] == '?') continue;

                if (expected == '?') {
                    expected = barcode[i];
                } else if (barcode[i] != expected) {
                    ok = false;
                    break;
                }
            }
        }
        if (ok) {
            return width;
        }
    }
    return n;
}

void Day04::solvePartOne() {
    auto instructions = 0;
    for (const auto& line : input) {
        instructions += minMatchLength(line);
    }
    std::cout << instructions << std::endl;
}

void Day04::solvePartTwo() {
    std::string flatInput;
    flatInput.reserve(
        std::ranges::fold_left(input,0uz,
            [](std::size_t acc, const std::string& str) {
                return str.size() + acc;
            })
    );

    for (const auto& line : input) {
        flatInput += line;
    }

    const auto instructions = minMatchLength(flatInput);
    std::cout << instructions << std::endl;
}
