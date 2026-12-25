# Maximum Population Year

![Difficulty](https://img.shields.io/badge/Difficulty-Easy-green)

## Problem

You are given a 2D integer array `logs` where each `logs[i] = [birthi, deathi]` indicates the birth and death years of the `ith` person.

The **population** of some year `x` is the number of people alive during that year. The `ith` person is counted in year `x`'s population if `x` is in the **inclusive** range `[birthi, deathi - 1]`. Note that the person is **not** counted in the year that they die.

Return *the **earliest** year with the **maximum population***.

 

Original
C++
 **Example 1:** 

```
Input: logs = [[1993,1999],[2000,2010]]
Output: 1993
Explanation: The maximum population is 1, and 1993 is the earliest year with this population.

```

 **Example 2:** 

```
Input: logs = [[1950,1961],[1960,1971],[1970,1981]]
Output: 1960
Explanation: 
The maximum population is 2, and it had happened in years 1960 and 1970.
The earlier year between them is 1960.
```

 

 **Constraints:** 

- `1 <= logs.length <= 100`
- `1950 <= birthi < deathi <= 2050`

## Solution

**Language:** C++  
**Runtime:** 1 ms (beats 28.55%)  
**Memory:** 11.8 MB (beats 8.27%)  
**Submitted:** 2026-12-25T18:26:25.863Z  

```cpp

class Solution {
public:
    int maximumPopulation(vector<vector<int>>& logs) {
        int arr[2051] = {0};

        for(int i = 0;i<logs.size();i++){
            arr[logs[i][0]]++;
            arr[logs[i][1]]--;
        }

        int maxi = 0;
        int year = 1950;
        int count = 0;

        for(int i = 1950;i<2050;i++){
            count += arr[i];

            if(count > maxi){
                maxi = count;
                year = i;
            }
        }

        return year;
    }
};

```

---

[View on LeetCode](https://leetcode.com/problems/maximum-population-year/)