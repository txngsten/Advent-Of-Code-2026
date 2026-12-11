#ifndef AOC_2026_DAY04_HPP
#define AOC_2026_DAY04_HPP

#include "../Day.hpp"
#include <vector>
#include <string>

class Day04 final : public Day {
public:
    void handleInput(const std::filesystem::path& path) override;
    void solvePartOne() override;
    void solvePartTwo() override;
private:
    std::vector<std::string> input;
    static int minMatchLength(std::string_view barcode);
};


#endif //AOC_2026_DAY04_HPP
