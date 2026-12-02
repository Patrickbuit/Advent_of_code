#include <iostream>
#include <stdint.h>
#include <string>
#include <map>



int main() {
    uint32_t prev = 0;
    uint32_t count = 0;

    std::map<char, uint8_t> waypoints;
    waypoints['r'] = 0;
    waypoints['o'] = 1;
    waypoints['y'] = 2;
    waypoints['g'] = 3;
    waypoints['b'] = 4;
    waypoints['v'] = 5;

    std::string path;
    std::cin >> path;

    for(char c: path) {
        if (waypoints[c] > prev) {
            count+= waypoints[c] - prev;
        }

        else {
            count+= 6 - prev + waypoints[c];
        }

        std::cout << "char : " << c << " count: " << count << std::endl;
        prev = waypoints[c];
    }

    std::cout<<count<<std::endl;
    return 0;
}

// Check if the next color's value is higher than yours
// If higher, next color - your colour = steps
// Else, max number - your number + next colour = steps
