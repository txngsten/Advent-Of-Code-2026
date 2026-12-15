#ifndef AOC_2026_DAY08_HPP
#define AOC_2026_DAY08_HPP

#include "../Day.hpp"

class Day08 final : public Day {
public:
    void handleInput(const std::filesystem::path& path) override;
    void solvePartOne() override;
    void solvePartTwo() override;
private:
    long long passwordStart;
    long long passwrodLength;
    std::string seed;
};


#endif //AOC_2026_DAY08_HPP
