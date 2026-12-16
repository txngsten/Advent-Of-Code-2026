#ifndef AOC_2026_DAY11_HPP
#define AOC_2026_DAY11_HPP

#include "../Day.hpp"

#include <vector>
#include <functional>

class Day11 final : public Day {
public:
    void handleInput(const std::filesystem::path& path) override;
    void solvePartOne() override;
    void solvePartTwo() override;
private:
    struct Instruction {
        long long val;
        bool add;
        std::function<bool(long long)> comp;

        Instruction(long long val, bool add, std::function<bool(long long)>&& comp) :
            val(val), add(add), comp(comp) {}
    };
    std::vector<Instruction> instructions;
};


#endif //AOC_2026_DAY11_HPP
