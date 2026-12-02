#include <array>
#include <cstdint>
#include <string>
#include <algorithm>
#include <iostream>
#include <sys/types.h>
#include <unordered_map>

int main () {
    constexpr std::array<char, 6> waypoints = {
      'r',
      'o',
      'y',
      'g',
      'b',
      'v'  
    };

    std::string program = "...";

    std::uint64_t distance{0};
    
    uint current{0};

    for (char ins : program) {
        auto target = std::find(
            waypoints.begin(),
            waypoints.end(),
            ins) - waypoints.begin();
        
        auto step = (target - current + 6) % 6;

        if (step == 0) {
            step = 6;
        }

        distance += step;
        current = target;
    }

    std::cout << distance << "\n";

    std::cout << (6 * program.size() - 5) << "\n";
    
}
