# Height of Heap

![Difficulty](https://img.shields.io/badge/Difficulty-Easy-green)

## Problem

Given an array **arr[]** representing a Min Heap, where each parent node is less than or equal to its children, find the height of the heap.

The height of a Binary Heap is the number of edges in the longest path from the root node to any leaf node.

 **Examples:** 

```
Input: arr[] = [1, 3, 6, 5, 9, 8]
Output: 2 
Explanation: The Binary Heap has 3 levels, so its height is 2.

``` ```
Input: arr[] = [2, 3, 9, 5, 6, 10, 14, 12, 15]
Output: 3
Explanation: The Binary Heap has 4 levels, so its height is 3.

```

## Solution

**Language:** C++  
**Runtime:** 0.19 s  
**Memory:** N/A  
**Submitted:** 2026-12-27T16:50:00.084Z  

```cpp
class Solution {
  public:
    int heapHeight(vector<int>& arr) {
        // code here
        int n = arr.size();
       
            return log2(n);
        
    }
};
```

---

[View on GeeksforGeeks](https://practice.geeksforgeeks.org/problems/height-of-heap5025/1)