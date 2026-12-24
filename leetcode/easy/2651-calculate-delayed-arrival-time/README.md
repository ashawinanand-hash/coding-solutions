# Calculate Delayed Arrival Time

![Difficulty](https://img.shields.io/badge/Difficulty-Easy-green)

## Problem

You are given a positive integer `arrivalTime` denoting the arrival time of a train in hours, and another positive integer `delayedTime` denoting the amount of delay in hours.

Return *the time when the train will arrive at the station.* 

Note that the time in this problem is in 24-hours format.

 

Original
C++
 **Example 1:** 

```
Input: arrivalTime = 15, delayedTime = 5 
Output: 20 
Explanation: Arrival time of the train was 15:00 hours. It is delayed by 5 hours. Now it will reach at 15+5 = 20 (20:00 hours).

```

 **Example 2:** 

```
Input: arrivalTime = 13, delayedTime = 11
Output: 0
Explanation: Arrival time of the train was 13:00 hours. It is delayed by 11 hours. Now it will reach at 13+11=24 (Which is denoted by 00:00 in 24 hours format so return 0).

```

 

 **Constraints:** 

- `1 <= arrivaltime < 24`
- `1 <= delayedTime <= 24`

## Solution

**Language:** C++  
**Runtime:** 1 ms (beats 12.37%)  
**Memory:** 8 MB (beats 91.72%)  
**Submitted:** 2026-12-24T20:39:19.370Z  

```cpp
class Solution {
public:
    int findDelayedArrivalTime(int arrivalTime, int delayedTime) {
       return (arrivalTime+delayedTime)%24;
    }
};
```

---

[View on LeetCode](https://leetcode.com/problems/calculate-delayed-arrival-time/)