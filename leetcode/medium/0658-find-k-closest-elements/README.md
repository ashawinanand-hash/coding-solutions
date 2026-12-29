# Find K Closest Elements

![Difficulty](https://img.shields.io/badge/Difficulty-Medium-yellow)

## Problem

Given a **sorted** integer array `arr`, two integers `k` and `x`, return the `k` closest integers to `x` in the array. The result should also be sorted in ascending order.

An integer `a` is closer to `x` than an integer `b` if:

- `|a - x| < |b - x|`, or
- `|a - x| == |b - x|` and `a < b`

 

Original
C++
 **Example 1:** 

 **Input:** arr = [1,2,3,4,5], k = 4, x = 3

 **Output:** [1,2,3,4]

 **Example 2:** 

 **Input:** arr = [1,1,2,3,4,5], k = 4, x = -1

 **Output:** [1,1,2,3]

 

 **Constraints:** 

- `1 <= k <= arr.length`
- `1 <= arr.length <= 104`
- `arr` is sorted in **ascending** order.
- `-104 <= arr[i], x <= 104`

## Solution

**Language:** C++  
**Runtime:** 18 ms (beats 35.84%)  
**Memory:** 42.2 MB (beats 5.15%)  
**Submitted:** 2026-12-29T20:39:06.748Z  

```cpp
class Solution {
public:
    vector<int> findClosestElements(vector<int>& arr, int k, int x) {
      priority_queue<pair<int,int>, vector<pair<int,int>>, greater<pair<int,int>>> p;
      vector<int>ans;
        for(int i = 0; i < arr.size(); i++) {
            p.push({abs(x-arr[i]), arr[i]});
        }
        while(k--){
            ans.push_back(p.top().second);
            p.pop();
        }
      sort(ans.begin(),ans.end());
      return ans;
    }
};
```

---

[View on LeetCode](https://leetcode.com/problems/find-k-closest-elements/)