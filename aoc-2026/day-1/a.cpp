// https://github.com/dev-xero/advent-of-code/tree/main/aoc-2026
#include <assert.h>
#include <fstream>
#include <iostream>
#include <string>
#include <vector>

auto read_input(std::ifstream &in) {
    std::vector<int> lines;
    std::string line;
    while (std::getline(in, line)) {
        lines.push_back(std::stoi(line));
    }
    return lines;
}

long long solve(auto input) {
    long long solution = 1;
    std::unordered_map<int, int> freq;
    for (const long long x : input) {
        freq[x]++;
    }
    assert(freq.size() != 0);
    using P = std::pair<long long, long long>;
    auto cmp = [](const P &a, const P &b) { return a.second < b.second; };
    std::priority_queue<P, std::vector<P>, decltype(cmp)> pq(freq.begin(), freq.end(), cmp);
    for (int k = 0; k < 3; k++) {
        P x = pq.top();
        solution *= x.first;
        pq.pop();
    }
    return solution;
}

long long solve_optimal(auto input) {
    std::unordered_map<long long, int> freq;
    for (const long long x : input) {
        freq[x]++;
    }
    assert(freq.size() != 0);
    auto cmp = [&](const long long a, const long long b) { return freq[a] > freq[b]; };
    std::sort(input.begin(), input.end(), cmp);
    long long solution = 1;
    int i = 0;
    for (int k = 0; k < 3; k++) {
        solution *= input[i];
        i += freq[input[i]];
    }
    return solution;
}

int main() {
    std::ios::sync_with_stdio(0);
    std::cin.tie(0);
    std::ifstream ts("./day-1/test.txt");
    std::ifstream in("./day-1/input.txt");
    std::clog << solve_optimal(read_input(ts)) << "\n";
    std::clog << solve_optimal(read_input(in)) << "\n";
    return 0;
}
