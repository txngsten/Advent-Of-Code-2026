#include "Day05.hpp"

#include <iostream>
#include <sstream>
#include <format>
#include <algorithm>
#include <unordered_set>

void Day05::handleInput(const std::filesystem::path& path) {
    std::ifstream file(path);
    if (!file.is_open()) {
        std::cerr << "Can't Open File: " << path << std::endl;
        return;
    }

    std::string input;
    std::getline(file, input);

    std::istringstream iss(input);
    std::string instruction;

    while (iss >> instruction) {
        if (instruction.contains('-')) {
            auto first = -1, second = -1;
            for (auto c : instruction) {
                if (std::isdigit(c) && first == -1) {
                    first = c - '0';
                } else if (std::isdigit(c)) {
                    second = c - '0';
                    break;
                }
            }
            sub[first] = second;
            continue;
        }

        for (auto i = 0; i < instruction.length(); i++) {
            auto current = instruction[i];
            if (std::isdigit(current)) {
                instructions['n'].push_back(current - '0');
                break;
            }
            if (current == '*') {
                instructions['*'].push_back(instruction[i + 1] - '0');
                break;
            }
            if (current == '/') {
                instructions['/'].push_back(instruction[i + 1] - '0');
                break;
            }
            if (current == 'o') {
                instructions['o'].push_back(1);
                break;
            }
            if (current == 'b') {
                instructions['b'].push_back(1);
                break;
            }
        }
    }
}

void Day05::backtrack(std::unordered_set<int>& unique, std::string num, int depth) {
    if (depth > 2) {
        return;
    }

    for (auto& [opcode, operands] : instructions) {
        if (opcode == 'b' && !operands.empty()) {
            auto copy = num;
            if (copy.size() > 1) {
                copy.pop_back();
            }
            unique.insert(std::stoi(copy));
            backtrack(unique, copy, depth + 1);
        }

        if (opcode == 'o' && !operands.empty()) {
            auto octNum = std::format("{:o}", std::stoi(num));
            unique.insert(std::stoi(octNum));
            backtrack(unique, octNum, depth + 1);
        }

        if (opcode == '*') {
            auto n = std::stoi(num);
            for (auto x : operands) {
                unique.insert(x * n);
                backtrack(unique, std::to_string(x * n), depth + 1);
            }
        }

        if (opcode == '/') {
            auto n = std::stoi(num);
            for (auto x : operands) {
                unique.insert(n / x);
                backtrack(unique, std::to_string(n / x), depth + 1);
            }
        }

        if (opcode == 'n') {
            for (auto x : operands) {
                auto copy = num;
                if (copy == "0") {
                    copy = x + '0';
                } else {
                    copy += x + '0';
                }
                unique.insert(std::stoi(copy));
                backtrack(unique, copy, depth + 1);
            }
        }
    }

    for (auto [org, swap] : sub) {
        auto copy = num;
        for (auto& c : copy) {
            if (c == org + '0') {
                c = swap + '0';
            }
        }
        unique.insert(std::stoi(copy));
        backtrack(unique, copy, depth + 1);
    }
}

void Day05::solvePartOne() {
    std::unordered_set<int> unique;
    backtrack(unique, "0", 0);

    const auto sum = std::ranges::fold_left(unique, 0ll, std::plus<>());

    std::cout << sum << std::endl;
}

void Day05::backtrackTwo(std::unordered_set<int>& unique, std::string num) {
    for (auto& [opcode, operands] : instructions) {
        if (opcode == 'b' && !operands.empty()) {
            auto copy = num;
            if (copy.size() > 1) {
                copy.pop_back();
            }
            if (std::stoi(copy) < 1e4 && !unique.contains(std::stoi(copy))) {
                unique.insert(std::stoi(copy));
                backtrackTwo(unique, copy);
            }
        }

        if (opcode == 'o' && !operands.empty()) {
            auto octNum = std::format("{:o}", std::stoi(num));
            if (std::stoi(octNum) < 1e4 && !unique.contains(std::stoi(octNum))) {
                unique.insert(std::stoi(octNum));
                backtrackTwo(unique, octNum);
            }
        }

        if (opcode == '*') {
            for (auto x : operands) {
                auto n = std::stoi(num);
                if (n * x < 1e4 && !unique.contains(n * x)) {
                    unique.insert(x * n);
                    backtrackTwo(unique, std::to_string(x * n));
                }
            }
        }

        if (opcode == '/') {
            for (auto x : operands) {
                auto n = std::stoi(num);
                if (n / x < 1e4 && !unique.contains(n / x)) {
                    unique.insert(n / x);
                    backtrackTwo(unique, std::to_string(n / x));
                }
            }
        }

        if (opcode == 'n') {
            for (auto x : operands) {
                auto copy = num;
                if (copy == "0") {
                    copy = x + '0';
                } else {
                    copy += x + '0';
                }
                if (std::stoi(copy) < 1e4 && !unique.contains(std::stoi(copy))) {
                    unique.insert(std::stoi(copy));
                    backtrackTwo(unique, copy);
                }
            }
        }
    }

    for (auto [org, swap] : sub) {
        auto copy = num;
        for (auto& c : copy) {
            if (c == org + '0') {
                c = swap + '0';
            }
        }
        if (std::stoi(copy) < 1e4 && !unique.contains(std::stoi(copy))) {
            unique.insert(std::stoi(copy));
            backtrackTwo(unique, copy);
        }
    }
}

void Day05::solvePartTwo() {
    std::unordered_set<int> unique;
    backtrackTwo(unique, "0");

    const auto sum = std::ranges::fold_left(unique, 0ull, std::plus<>());

    std::cout << sum << std::endl;
}
