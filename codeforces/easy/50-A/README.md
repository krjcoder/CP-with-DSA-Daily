# Domino piling

![Difficulty](https://img.shields.io/badge/Difficulty-Easy-green) ![Rating](https://img.shields.io/badge/Rating-*800-blue) ![Contest](https://img.shields.io/badge/Contest-Codeforces%20Beta%20Round%2047-orange)

## Problem

A. Domino piling
 **time limit per test:** 2 seconds
 **memory limit per test:** 256 megabytes

You are given a rectangular board of *M*  ×  *N* squares. Also you are given an unlimited number of standard domino pieces of 2 × 1 squares. You are allowed to rotate the pieces. You are asked to place as many dominoes as possible on the board so as to meet the following conditions:

1. Each domino completely covers two squares.

2. No two dominoes overlap.

3. Each domino lies entirely inside the board. It is allowed to touch the edges of the board.

Find the maximum number of dominoes, which can be placed under these restrictions.

Input

In a single line you are given two integers *M* and *N* — board sizes in squares (1 ≤  *M*  ≤  *N*  ≤ 16).

Output

Output one number — the maximal number of dominoes, which can be placed.

Examples
input
```
2 4

```
output
```
4

```
input
```
3 3

```
output
```
4

```

## Solution

**Language:** C++  
**Runtime:** 92 ms  
**Memory:** 0 KB  
**Submitted:** 2026-12-17T11:23:55.004Z  

```cpp
#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int m, n;
    if (cin >> m >> n) {
        cout << (m * n) / 2 << '\n';
    }
    return 0;
}
```

---

[View on Codeforces](https://codeforces.com/problemset/status?my=on)