# Happy Number

![Difficulty](https://img.shields.io/badge/Difficulty-Easy-green)

## Problem

Write an algorithm to determine if a number `n` is happy.

A **happy number** is a number defined by the following process:

- Starting with any positive integer, replace the number by the sum of the squares of its digits.
- Repeat the process until the number equals 1 (where it will stay), or it **loops endlessly in a cycle** which does not include 1.
- Those numbers for which this process **ends in 1** are happy.

Return `true` *if* `n` *is a happy number, and* `false` *if not*.

 

Original
C++
 **Example 1:** 

```
Input: n = 19
Output: true
Explanation:
12 + 92 = 82
82 + 22 = 68
62 + 82 = 100
12 + 02 + 02 = 1

```

 **Example 2:** 

```
Input: n = 2
Output: false

```

 

 **Constraints:** 

- `1 <= n <= 231 - 1`

## Solution

**Language:** C++  
**Runtime:** 0 ms (beats 100.00%)  
**Memory:** 7.9 MB (beats 55.58%)  
**Submitted:** 2026-12-18T16:11:00.462Z  

```cpp
class Solution {
private:
    int nextNum(int n) {
        int m = 0;
        while (n > 0) {
            m += (n % 10) * (n % 10);
            n = n / 10;
        }
        return m;
    }

public:
    bool isHappy(int n) {
        int slow = n;
        int fast = nextNum(n);

        while(fast != 1 && slow != fast ){
            slow = nextNum(slow);
            fast = nextNum(nextNum(fast));
        }
        return fast == 1;
    }
};
```

---

[View on LeetCode](https://leetcode.com/problems/happy-number/)