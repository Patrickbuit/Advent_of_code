#include <iostream>
#include <stdint.h>
#include <string>
#include <map>
#include <algorithm>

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

    std::sort(path.begin(), path.end(), [&waypoints](const char a, const char b) { 
        uint16_t value_a = waypoints.at(a);
        uint16_t value_b = waypoints.at(b);

        if(value_a == 0) {value_a = 6;}
        if(value_b == 0) {value_b = 6;};

        return value_a > value_b;
    }
    );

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

//sort list by waypoints[c] value. the higher, the earlier it comes