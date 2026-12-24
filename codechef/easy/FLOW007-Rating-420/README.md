# FLOW007 - Rating 420

![Difficulty](https://img.shields.io/badge/Difficulty-Easy-green)

## Problem

### Reverse The Number

Given an Integer **N**, write a program to reverse it.

### Input

The first line contains an integer **T**, total number of testcases. Then follow **T** lines, each line contains an integer **N**.

### Output

For each test case, display the reverse of the given number **N**, in a new line.

### Constraints
- 1 **≤** **T** **≤** 1000
- 1 **≤** **N** **≤** 1000000
### Sample 1:
Input
Output
```
4
12345
31203
2123
2300
```
```
54321
30213
3212
32
```

## Solution

**Language:** C++  
**Runtime:** 0.00 s  
**Memory:** N/A  
**Submitted:** 2026-12-24T18:10:00.612Z  

```cpp
#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    if (!(cin >> t)) return 0;

    while (t--) {
        int n;
        cin >> n;

        int rev = 0;
        while (n > 0) {
            rev = rev * 10 + (n % 10);
            n /= 10;
        }
        cout << rev << '\n';
    }

    return 0;
}
```

---

[View on CodeChef](https://www.codechef.com/problems/FLOW007)