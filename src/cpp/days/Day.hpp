#ifndef AOC_2026_DAY_H
#define AOC_2026_DAY_H

#include <filesystem>
#include <fstream>
#include <stdexcept>
#include <string>
#include <vector>

class Day {
public:
    virtual ~Day() = default;

    virtual void handleInput(const std::filesystem::path& path) = 0;
    virtual void solvePartOne() = 0;
    virtual void solvePartTwo() = 0;

protected:
    static std::vector<std::string> readFile(const std::filesystem::path& path) {
        std::ifstream in(path);
        if (!in) throw std::runtime_error("Cannot open file " + path.string());

        std::string line;
        std::vector<std::string> lines;

        while (std::getline(in, line)) {
            lines.push_back(line);
        }
        return lines;
    }
};

#endif
