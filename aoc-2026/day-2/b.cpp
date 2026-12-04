
// https://github.com/dev-xero/advent-of-code/tree/main/aoc-2026
#include <fstream>
#include <iostream>
#include <string>
#include <vector>

auto read_input(std::ifstream &in) {
    std::string line;
    std::getline(in, line);
    return line;
}

std::string rearrange(std::string &in) {
    std::unordered_map<char, int> freq;
    for (auto tile : in) {
        freq[tile]++;
    }
    std::string rearranged = "";
    for (const auto tile : {'r', 'v', 'b', 'g', 'y', 'o'}) {
        if (freq[tile] > 0) {
            rearranged += std::string(freq[tile], tile);
        }
    }
    return rearranged;
}

long long solve(auto input) {
    std::unordered_map<char, int> dist{
        {'r', 0}, {'o', 1}, {'y', 2}, {'g', 3}, {'b', 4}, {'v', 5},
    };
    std::string rearranged = rearrange(input);
    char source = 'r';
    long long solution = 0ll;
    for (auto dest : rearranged) {
        if (dist[dest] <= dist[source]) {
            solution += 6 - (dist[source] - dist[dest]);
        } else {
            solution += dist[dest] - dist[source];
        }
        source = dest;
    }
    return solution;
}

int main() {
    std::ios::sync_with_stdio(0);
    std::cin.tie(0);
    std::ifstream ts("./day-2/test.txt");
    std::ifstream in("./day-2/input.txt");
    std::clog << solve(read_input(ts)) << "\n";
    std::clog << solve(read_input(in)) << "\n";
    return 0;
}
