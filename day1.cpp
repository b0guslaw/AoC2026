#include <cstdint>
#include <iostream>
#include <vector>
#include <algorithm>
#include <unordered_map>

#include "Input.hpp"

int main() {
    std::string path{"day1.txt"};
    std::vector<std::uint64_t> input = GetData<std::uint64_t>(path);

    std::unordered_map<std::uint64_t, std::uint64_t> occurences;

    for(auto id : input) {
        occurences[id]++;
    }

    std::vector<std::pair<std::uint64_t, std::uint64_t>> flatOccurrences;

    for (const auto [id, occurence] : occurences) {
        flatOccurrences.emplace_back(std::make_pair(id, occurence));
    }

    std::sort(
        flatOccurrences.begin(),
        flatOccurrences.end(),
        [](const auto& lhs, const auto& rhs) {
            return lhs.second > rhs.second;
        });

    auto part1 = flatOccurrences[0].first *
                flatOccurrences[1].first * 
                flatOccurrences[2].first;

    auto part2 = flatOccurrences.rbegin()[0].first *
                 flatOccurrences.rbegin()[1].first * 
                 flatOccurrences.rbegin()[2].first;

    std::cout << "Part 1: " << part1 << "\n";
    std::cout << "Part 2: " << part2 << "\n";

}