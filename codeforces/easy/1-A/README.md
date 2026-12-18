# Theatre Square

![Difficulty](https://img.shields.io/badge/Difficulty-Easy-green) ![Rating](https://img.shields.io/badge/Rating-*1000-blue) ![Contest](https://img.shields.io/badge/Contest-Codeforces%20Beta%20Round%201-orange)

## Problem

A. Theatre Square
 **time limit per test:** 1 second
 **memory limit per test:** 256 megabytes

Theatre Square in the capital city of Berland has a rectangular shape with the size *n*  ×  *m* meters. On the occasion of the city's anniversary, a decision was taken to pave the Square with square granite flagstones. Each flagstone is of the size *a*  ×  *a*.

What is the least number of flagstones needed to pave the Square? It's allowed to cover the surface larger than the Theatre Square, but the Square has to be covered. It's not allowed to break the flagstones. The sides of flagstones should be parallel to the sides of the Square.

Input

The input contains three positive integer numbers in the first line: *n*,   *m* and *a* (1 ≤   *n*,  *m*,  *a*  ≤ 109).

Output

Write the needed number of flagstones.

Examples
input
Copy
```
6 6 4

```
output
Copy
```
4

```

## Solution

**Language:** C++  
**Runtime:** 31 ms  
**Memory:** 0 KB  
**Submitted:** 2026-12-18T13:04:17.785Z  

```cpp
#include <bits/stdc++.h>
using namespace std;

int main()
{
    long long n, m, a;
    cin >> n >> m >> a;

    cout << ((n + a - 1) / a) * ((m + a - 1) / a);
}
```

---

[View on Codeforces](https://codeforces.com/problemset/status?my=on)