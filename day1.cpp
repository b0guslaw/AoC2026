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

    std::vector<std::pair<std::uint64_t, std::uint64_t>> sortedIds;

    for (const auto [id, occurence] : occurences) {
        sortedIds.push_back(std::make_pair(id, occurence));
    }

    std::nth_element(
        sortedIds.begin(),
        sortedIds.begin() + 3,
        sortedIds.end(),
        [](const auto& lhs, const auto& rhs) {
            return lhs.second > rhs.second;
        });

    std::cout << "Part 1:" << " ";
    
    std::cout << sortedIds[0].first *
                sortedIds[1].first *
                sortedIds[2].first << "\n";

    std::nth_element(
        sortedIds.begin(),
        sortedIds.begin() + 3,
        sortedIds.end(),
        [](const auto& lhs, const auto& rhs) {
            return lhs.second < rhs.second;
        });

    std::cout << "Part 2:" << " ";
    
    std::cout << sortedIds[0].first *
                sortedIds[1].first *
                sortedIds[2].first << "\n";
}