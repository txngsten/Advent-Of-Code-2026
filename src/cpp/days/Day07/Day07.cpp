#include "Day07.hpp"

#include <iostream>
#include <sstream>
#include <vector>

void Day07::handleInput(const std::filesystem::path& path) {
    std::ifstream file(path);
    if (!file.is_open()) {
        std::cerr << "Can't Open File: " << path << std::endl;
        return;
    }

    std::string line;
    while (std::getline(file, line)) {
        std::string word;
        std::istringstream iss(line);
        std::vector<std::string> tokens;

        // Break the line into space separated words
        while (iss >> word) {
            tokens.push_back(word);
        }
        const auto& name = tokens[0];

        if (line.contains("at")) {
            const auto& coords = tokens[3];

            const auto pos = coords.find(',');

            const auto x = std::stoi(coords.substr(0, pos));
            const auto y = std::stoi(coords.substr(pos + 1));

            locations[name] = std::make_pair(x, y);
        } else if (line.contains("from")) {
            const auto& by = tokens[4];
            const auto& coords = tokens[2];

            const auto pos = coords.find(',');

            const auto x = std::stoi(coords.substr(0, pos));
            const auto y = std::stoi(coords.substr(pos + 1));

            from[name] = {by, x, y};
        } else {
            const auto& left = tokens[3];
            const auto& right = tokens[5];

            between[name] = std::make_pair(left, right);
        }
    }
}

std::pair<int, int> Day07::find(const std::string& name) {
    if (locations.contains(name)) {
        return locations[name];
    }

    if (between.contains(name)) {
        const auto& [left, right] = between[name];
        const auto leftCoords = find(left);
        const auto rightCoords = find(right);

        const auto x = (leftCoords.first + rightCoords.first) / 2;
        const auto y = (leftCoords.second + rightCoords.second) / 2;

        locations[name] = std::make_pair(x, y);
    } else {
        const auto& [loc, x, y] = from[name];
        const auto coords = find(loc);
        locations[name] = std::make_pair(coords.first + x, coords.second + y);
    }

    return locations[name];
}

void Day07::solvePartOne() {
    const auto coords = find("SHOVEL");
    std::cout << coords.first << ',' << coords.second << std::endl;
}

void Day07::solvePartTwo() {

}
