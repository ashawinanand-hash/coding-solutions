# Relative Ranks

![Difficulty](https://img.shields.io/badge/Difficulty-Easy-green)

## Problem

You are given an integer array `score` of size `n`, where `score[i]` is the score of the `ith` athlete in a competition. All the scores are guaranteed to be **unique**.

The athletes are **placed** based on their scores, where the `1st` place athlete has the highest score, the `2nd` place athlete has the `2nd` highest score, and so on. The placement of each athlete determines their rank:

- The `1st` place athlete's rank is `"Gold Medal"`.
- The `2nd` place athlete's rank is `"Silver Medal"`.
- The `3rd` place athlete's rank is `"Bronze Medal"`.
- For the `4th` place to the `nth` place athlete, their rank is their placement number (i.e., the `xth` place athlete's rank is `"x"`).

Return an array `answer` of size `n` where `answer[i]` is the **rank** of the `ith` athlete.

 

Original
C++
 **Example 1:** 

```
Input: score = [5,4,3,2,1]
Output: ["Gold Medal","Silver Medal","Bronze Medal","4","5"]
Explanation: The placements are [1st, 2nd, 3rd, 4th, 5th].
```

 **Example 2:** 

```
Input: score = [10,3,8,9,4]
Output: ["Gold Medal","5","Bronze Medal","Silver Medal","4"]
Explanation: The placements are [1st, 5th, 3rd, 2nd, 4th].

```

 

 **Constraints:** 

- `n == score.length`
- `1 <= n <= 104`
- `0 <= score[i] <= 106`
- All the values in `score` are **unique**.

## Solution

**Language:** C++  
**Runtime:** 3 ms (beats 92.44%)  
**Memory:** 15.3 MB (beats 82.76%)  
**Submitted:** 2026-12-28T08:27:41.501Z  

```cpp
class Solution {
public:
    vector<string> findRelativeRanks(vector<int>& scores) {
        vector<string> ans(scores.size());
        priority_queue<pair<int, int>> q;

        for (int i = 0; i < scores.size(); i++) {
            q.push({scores[i], i});
        }

        int c = 0;

        while (!q.empty()) {
            int x = q.top().second;
            c++;

            if (c == 1) {
                ans[x] = "Gold Medal";
            } else if (c == 2) {
                ans[x] = "Silver Medal";
            } else if (c == 3) {
                ans[x] = "Bronze Medal";
            } else {
                ans[x] = to_string(c);
            }

            q.pop();
        }

        return ans;
    }
};
```

---

[View on LeetCode](https://leetcode.com/problems/relative-ranks/)