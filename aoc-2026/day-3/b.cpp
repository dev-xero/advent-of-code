// https://github.com/dev-xero/advent-of-code/tree/main/aoc-2026
#include <fstream>
#include <iostream>
#include <string>
#include <vector>

auto read_input(std::ifstream &in) { return ""; }

auto solve(auto input) { return 0ll; }

int main() {
    std::ios::sync_with_stdio(0);
    std::cin.tie(0);
    std::ifstream ts("./day-1/test.txt");
    std::ifstream in("./day-1/input.txt");
    std::clog << solve(read_input(ts)) << "\n";
    std::clog << solve(read_input(in)) << "\n";
    return 0;
}
