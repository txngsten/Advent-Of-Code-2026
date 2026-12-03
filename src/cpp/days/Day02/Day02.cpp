#include "Day02.hpp"

#include <iostream>
#include <unordered_map>

void Day02::handleInput(const std::filesystem::path& path) {
    std::ifstream file(path);
    if (!file.is_open()) {
        std::cerr << "Unable to open file: " << path << std::endl;
        return;
    }

    std::getline(file, input);
}

int Day02::distance(std::unordered_map<char, int>& mp, char a, char b) {
    if (mp[a] == mp[b]) {
        return 6;
    }
    return (mp[b] - mp[a] + 6) % 6;
}

void Day02::solvePartOne() {
    auto idx = 0, dist = 0;
    for (auto next : input) {
        dist += distance(idxMap, colours[idx], next);
        idx = idxMap[next];
    }
    std::cout << dist << std::endl;
}



void Day02::solvePartTwo() {
    std::unordered_map<char, int> counts;
    for (auto c : input) {
        counts[c]++;
    }

    auto dist = 0;

    // Any initial r's are worth 6 distance each
    dist += counts['r'] * 6;

    for (auto i = 5, shift = 1; i > 0; i--) {
        if (counts[colours[i]]) {
            dist += 6 - shift;
            counts[colours[i]]--;               // subtract the move to next
            dist += counts[colours[i]] * 6;     // if more of the same exist they are all worth 6
            shift = 1;                          // shift gets reset
        } else {
            shift++;
        }
    }

    std::cout << dist << std::endl;
}
