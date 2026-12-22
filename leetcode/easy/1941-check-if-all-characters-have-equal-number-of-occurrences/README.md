# Check if All Characters Have Equal Number of Occurrences

![Difficulty](https://img.shields.io/badge/Difficulty-Easy-green)

## Problem

Given a string `s`, return `true` *if* `s` *is a **good** string, or* `false` *otherwise*.

A string `s` is **good** if **all** the characters that appear in `s` have the **same** number of occurrences (i.e., the same frequency).

 

Original
C++
 **Example 1:** 

```
Input: s = "abacbc"
Output: true
Explanation: The characters that appear in s are 'a', 'b', and 'c'. All characters occur 2 times in s.

```

 **Example 2:** 

```
Input: s = "aaabb"
Output: false
Explanation: The characters that appear in s are 'a' and 'b'.
'a' occurs 3 times while 'b' occurs 2 times, which is not the same number of times.

```

 

 **Constraints:** 

- `1 <= s.length <= 1000`
- `s` consists of lowercase English letters.

## Solution

**Language:** C++  
**Runtime:** 1 ms (beats 50.89%)  
**Memory:** 9.4 MB (beats 48.16%)  
**Submitted:** 2026-12-22T17:40:14.899Z  

```cpp
class Solution {
public:
    bool areOccurrencesEqual(string s) {
    map<char,int>m;
    int a;
    for(int i = 0;i<s.size();i++){
        m[s[i]]++;
    } 
        if(m.size() != 0) {
            a = m.begin()->second;
        }
    bool flag = 1;
    for(auto x : m){
        if(x.second != a){
            flag = 0;
        }
    } 
    return flag;  
    }
};
```

---

[View on LeetCode](https://leetcode.com/problems/check-if-all-characters-have-equal-number-of-occurrences/)