#include "Day11.hpp"

#include <iostream>
#include <sstream>
#include <vector>

void Day11::handleInput(const std::filesystem::path& path) {
    std::ifstream file(path);
    if (!file.is_open()) {
        std::cerr << "Can't Open File: " << path << std::endl;
        return;
    }

    std::string line;
    while (std::getline(file, line)) {
        std::string token;
        std::vector<std::string> tokens;
        std::istringstream iss(line);

        while (iss >> token) {
            tokens.push_back(token);
        }

        const auto add = tokens[2] == "acc";
        const auto val = add ? std::stoll(tokens[4]) : std::stoll(tokens[2]);
        std::function<bool(long long)> comp;

        if (!line.contains("if")) {
            comp = [](long long acc) {
                return true;
            };
        } else {
            const auto threshold = std::stoll(tokens[8]);
            if (line.contains('<')) {
                comp = [threshold](long long acc) {
                    return acc < threshold;
                };
            } else {
                comp = [threshold](long long acc) {
                    return acc > threshold;
                };
            }
        }
        instructions.emplace_back(val, add, std::move(comp));
    }
}

void Day11::solvePartOne() {
    auto acc = 2026ll;
    for (const auto& instruction : instructions) {
        if (!instruction.comp(acc)) {
            continue;
        }

        if (instruction.add) {
            acc += instruction.val;
        } else {
            acc = instruction.val - acc;
        }
    }
    std::cout << acc << std::endl;
}

void Day11::solvePartTwo() {

}
