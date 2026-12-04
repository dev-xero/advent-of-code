// https://github.com/dev-xero/advent-of-code/tree/main/aoc-2026
#include <cassert>
#include <fstream>
#include <iostream>
#include <string>
#include <vector>

auto read_input(std::ifstream &in) {
    std::vector<std::string> grid;
    std::string row;
    while (std::getline(in, row)) {
        grid.push_back(row);
    }
    return grid;
}

auto within(int M, int N, int row, int col, int delta) { return row + delta < M && col + delta < N; }

auto exists(std::vector<std::string> &grid, int delta, int row, int col) {
    return grid[row][col] == '#' && grid[row + delta][col] == '#' && grid[row][col + delta] == '#' &&
           grid[row + delta][col + delta] == '#';
}

auto solve(std::vector<std::string> input) {
    long long solution = 0ll;
    const int M = input.size(), N = input[0].size();
    assert(M == N);
    for (int delta = 1; delta < M; delta++) {
        for (int row = 0; row < M; row++) {
            for (int col = 0; col < N; col++) {
                if (within(M, N, row, col, delta) && exists(input, delta, row, col)) {
                    solution++;
                }
            }
        }
    }
    return solution;
}

int main() {
    std::ios::sync_with_stdio(0);
    std::cin.tie(0);
    std::ifstream ts("./day-3/test.txt");
    std::ifstream in("./day-3/input.txt");
    std::clog << solve(read_input(ts)) << "\n";
    std::clog << solve(read_input(in)) << "\n";
    return 0;
}
