// https://github.com/dev-xero/advent-of-code/tree/main/aoc-2026
#include <cassert>
#include <fstream>
#include <iostream>
#include <string>
#include <unordered_map>
#include <vector>

auto read_input(std::ifstream &in) {
    std::vector<std::string> grid;
    std::string row;
    while (std::getline(in, row)) {
        grid.push_back(row);
    }
    return grid;
}

// auto within(int M, int N, int a, int b, int row, int col) {
//     return 0 <= row + a && row + a < M && 0 <= col + b && col + b < N;
// }

auto exists(std::vector<std::string> &grid, int a, int b, int M, int N, int row, int col) {
    // (a, b) -> (-b, a)
    int pr = row, pc = col;
    int qr = pr + a, qc = pc + b;
    int rr = pr - b, rc = pc + a;
    int sr = qr - b, sc = qc + a;
    // :skull
    auto within = [&](int r, int c) { return 0 <= r && r < M && 0 <= c && c < N; };
    return within(pr, pc) && within(qr, qc) && within(rr, rc) && within(sr, sc) && grid[pr][pc] == '#' &&
           grid[qr][qc] == '#' && grid[rr][rc] == '#' && grid[sr][sc] == '#';
}

auto solve(std::vector<std::string> input) {
    long long solution = 0ll;
    const int M = input.size(), N = input[0].size();
    assert(M == N);
    const int R = N - 1;
    for (int a = 1; a <= R; a++) {
        for (int b = 0; b <= R; b++) {
            if (a == 0 && b == 0)
                continue;
            for (int row = 0; row < M; row++) {
                for (int col = 0; col < N; col++) {
                    if (exists(input, a, b, M, N, row, col)) {
                        solution++;
                    }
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
