# Kth Largest Element in an Array

![Difficulty](https://img.shields.io/badge/Difficulty-Medium-yellow)

## Problem

Given an integer array `nums` and an integer `k`, return *the* `kth` *largest element in the array*.

Note that it is the `kth` largest element in the sorted order, not the `kth` distinct element.

Can you solve it without sorting?

 

Original
C++
 **Example 1:** 

```
Input: nums = [3,2,1,5,6,4], k = 2
Output: 5

```

 **Example 2:** 

```
Input: nums = [3,2,3,1,2,4,5,5,6], k = 4
Output: 4

```

 

 **Constraints:** 

- `1 <= k <= nums.length <= 105`
- `-104 <= nums[i] <= 104`

## Solution

**Language:** C++  
**Runtime:** 26 ms (beats 83.20%)  
**Memory:** 69.1 MB (beats 77.23%)  
**Submitted:** 2026-12-16T10:26:42.870Z  

```cpp
class Solution {
public:
    int findKthLargest(vector<int>& nums, int k) {
       sort(nums.begin(),nums.end());
       int n = nums.size()-k;
       return nums[n]; 
    }
};
```

---

[View on LeetCode](https://leetcode.com/problems/kth-largest-element-in-an-array/)