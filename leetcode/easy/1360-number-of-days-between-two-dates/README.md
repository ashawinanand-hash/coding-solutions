# Number of Days Between Two Dates

![Difficulty](https://img.shields.io/badge/Difficulty-Easy-green)

## Problem

Write a program to count the number of days between two dates.

The two dates are given as strings, their format is `YYYY-MM-DD` as shown in the examples.

 

Original
C++
 **Example 1:** 

```
Input: date1 = "2019-06-29", date2 = "2019-06-30"
Output: 1

```

 **Example 2:** 

```
Input: date1 = "2020-01-15", date2 = "2019-12-31"
Output: 15

```

 

 **Constraints:** 

- The given dates are valid dates between the years `1971` and `2100`.

## Solution

**Language:** C++  
**Runtime:** 0 ms (beats 100.00%)  
**Memory:** 8.1 MB (beats 24.03%)  
**Submitted:** 2026-12-23T18:10:57.505Z  

```cpp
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
```

---

[View on LeetCode](https://leetcode.com/problems/number-of-days-between-two-dates/)