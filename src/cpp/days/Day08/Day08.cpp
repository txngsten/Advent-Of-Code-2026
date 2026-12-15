#include "Day08.hpp"

#include <iostream>
#include <sstream>
#include <vector>
#include <algorithm>

void Day08::handleInput(const std::filesystem::path& path) {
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



        if (tokens[0] == "Seed:") {
            seed = tokens[1];
        } else if (tokens[0] == "Password") {
            if (tokens[1] == "start:") {
                passwordStart = std::stoi(tokens[2]);
            } else {
                passwrodLength = std::stoi(tokens[2]);
            }
        }
    }
}

void Day08::solvePartOne() {
    auto password = seed;

    for (auto n = 1; password.length() < passwordStart + passwordStart; n++) {
        auto sub = password.substr(n - 1, n);
        std::ranges::reverse(sub);
        password.append(sub);
    }

    const auto finalPassword = password.substr(passwordStart - 1, passwrodLength);
    std::cout << finalPassword << std::endl;
}

void Day08::solvePartTwo() {

}
