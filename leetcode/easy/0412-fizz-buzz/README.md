# Fizz Buzz

![Difficulty](https://img.shields.io/badge/Difficulty-Easy-green)

## Problem

Given an integer `n`, return *a string array* `answer` *(**1-indexed**) where* :

- `answer[i] == "FizzBuzz"` if `i` is divisible by `3` and `5`.
- `answer[i] == "Fizz"` if `i` is divisible by `3`.
- `answer[i] == "Buzz"` if `i` is divisible by `5`.
- `answer[i] == i` (as a string) if none of the above conditions are true.

 

Original
C++
 **Example 1:** 

```
Input: n = 3
Output: ["1","2","Fizz"]

```

 **Example 2:** 

```
Input: n = 5
Output: ["1","2","Fizz","4","Buzz"]

```

 **Example 3:** 

```
Input: n = 15
Output: ["1","2","Fizz","4","Buzz","Fizz","7","8","Fizz","Buzz","11","Fizz","13","14","FizzBuzz"]

```

 

 **Constraints:** 

- `1 <= n <= 104`

## Solution

**Language:** C++  
**Runtime:** 0 ms (beats 100.00%)  
**Memory:** 11 MB (beats 95.60%)  
**Submitted:** 2026-12-18T10:44:20.255Z  

```cpp
class Solution {
public:
    vector<string> fizzBuzz(int n) {
        vector<string> answer;
        answer.reserve(n); // Avoids dynamic reallocations

        int fizz = 0, buzz = 0;
        for (int i = 1; i <= n; i++) {
            fizz++;
            buzz++;
            if (fizz == 3 && buzz == 5) {
                answer.push_back("FizzBuzz");
                fizz = 0;
                buzz = 0;
            } else if (fizz == 3) {
                answer.push_back("Fizz");
                fizz = 0;
            } else if (buzz == 5) {
                answer.push_back("Buzz");
                buzz = 0;
            } else {
                answer.push_back(to_string(i));
            }
        }
        return answer;
    }
};
```

---

[View on LeetCode](https://leetcode.com/problems/fizz-buzz/)