#include <iostream>
#include <chrono>
using namespace std;

class Solution {
public:
    int daysBetweenDates(string date1, string date2) {
        auto convert = [](string s) {
            int y = stoi(s.substr(0, 4));
            int m = stoi(s.substr(5, 2));
            int d = stoi(s.substr(8, 2));

            return chrono::sys_days{
                chrono::year{y} / chrono::month{(unsigned)m} /
                chrono::day{(unsigned)d}
            };
        };

        auto a = convert(date1);
        auto b = convert(date2);

        return abs((int)(a - b).count());
    }
};