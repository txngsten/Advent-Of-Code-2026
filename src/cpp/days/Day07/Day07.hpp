#ifndef AOC_2026_DAY07_HPP
#define AOC_2026_DAY07_HPP

#include <unordered_map>

#include "../Day.hpp"

class Day07 final : public Day{
public:
    void handleInput(const std::filesystem::path& path) override;
    void solvePartOne() override;
    void solvePartTwo() override;
private:
    std::unordered_map<std::string, std::pair<int, int>> locations;
    std::unordered_map<std::string, std::tuple<std::string, int, int>> from;
    std::unordered_map<std::string, std::pair<std::string, std::string>> between;

    std::pair<int, int> find(const std::string& name);
};


#endif //AOC_2026_DAY07_HPP
