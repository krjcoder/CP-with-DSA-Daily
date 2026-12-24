# FLOW018 - Rating 700

![Difficulty](https://img.shields.io/badge/Difficulty-Easy-green)

## Problem

### Small Factorial

Write a program to find the factorial value of any number entered by the user.

### Input Format

The first line contains an integer **T**, the total number of testcases. Then **T** lines follow, each line contains an integer **N**.

### Output Format

For each test case, display the factorial of the given number **N** in a new line.

### Constraints
- 1 **≤** **T** **≤** 1000
- 0 **≤** **N** **≤** 20
### Sample 1:
Input
Output
```
3 
3 
4
5

```
```
6
24
120

```

## Solution

**Language:** C++  
**Runtime:** 0.00 s  
**Memory:** N/A  
**Submitted:** 2026-12-24T18:16:14.861Z  

```cpp
#include <bits/stdc++.h>
using namespace std;

int main() {

    array<unsigned long long, 21> fact{};
    fact[0] = 1;
    for (int i = 1; i <= 20; ++i) {
        fact[i] = fact[i - 1] * static_cast<unsigned long long>(i);
    }

    int T;
    if (!(cin >> T)) return 0;
    while (T--) {
        int N;
        cin >> N;
        cout << fact[N] << '\n';
    }

    return 0;
}
```

---

[View on CodeChef](https://www.codechef.com/problems/FLOW018)