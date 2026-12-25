# Fence

![Difficulty](https://img.shields.io/badge/Difficulty-Easy-green) ![Rating](https://img.shields.io/badge/Rating-*1100-blue) ![Contest](https://img.shields.io/badge/Contest-Codeforces%20Round%20211%20(Div.%202)-orange)

## Problem

B. Fence
 **time limit per test:** 1 second
 **memory limit per test:** 256 megabytes

There is a fence in front of Polycarpus's home. The fence consists of *n* planks of the same width which go one after another from left to right. The height of the *i* -th plank is *h**i* meters, distinct planks can have distinct heights.

Fence for *n*  = 7 and *h*  = [1, 2, 6, 1, 1, 7, 1]

Polycarpus has bought a posh piano and is thinking about how to get it into the house. In order to carry out his plan, he needs to take exactly *k* consecutive planks from the fence. Higher planks are harder to tear off the fence, so Polycarpus wants to find such *k* consecutive planks that the sum of their heights is minimal possible.

Write the program that finds the indexes of *k* consecutive planks with minimal total height. Pay attention, the fence is not around Polycarpus's home, it is in front of home (in other words, the fence isn't cyclic).

Input

The first line of the input contains integers *n* and *k* (1 ≤  *n*  ≤ 1.5·105, 1 ≤  *k*  ≤  *n*) — the number of planks in the fence and the width of the hole for the piano. The second line contains the sequence of integers *h* 1,  *h* 2, ...,  *h **n* (1 ≤  *h** i*  ≤ 100), where *h**i* is the height of the *i* -th plank of the fence.

Output

Print such integer *j* that the sum of the heights of planks *j*, *j*  + 1,..., *j*  +  *k*  - 1 is the minimum possible. If there are multiple such *j* 's, print any of them.

Examples
input
```
7 3
1 2 6 1 1 7 1

```
output
```
3

```
Note

In the sample, your task is to find three consecutive planks with the minimum sum of heights. In the given case three planks with indexes 3, 4 and 5 have the required attribute, their total height is 8.

## Solution

**Language:** C++  
**Runtime:** 93 ms  
**Memory:** 0 KB  
**Submitted:** 2026-12-25T18:18:35.050Z  

```cpp
#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n, k;
    if (!(cin >> n >> k)) return 0;

    vector<int> h(n);
    for (int i = 0; i < n; ++i) {
        cin >> h[i];
    }

    long long current_sum = 0;
    for (int i = 0; i < k; ++i) {
        current_sum += h[i];
    }

    long long min_sum = current_sum;
    int best_start = 0; // 0-based

    for (int i = k; i < n; ++i) {
        current_sum += h[i] - h[i - k];
        if (current_sum < min_sum) {
            min_sum = current_sum;
            best_start = i - k + 1;
        }
    }

    cout << (best_start + 1) << '\n';
    return 0;
}
```

---

[View on Codeforces](https://codeforces.com/problemset/status?my=on)