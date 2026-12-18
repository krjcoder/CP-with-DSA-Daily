# Bear and Big Brother

![Difficulty](https://img.shields.io/badge/Difficulty-Easy-green) ![Rating](https://img.shields.io/badge/Rating-*800-blue) ![Contest](https://img.shields.io/badge/Contest-Codeforces%20Round%20405%20(rated%2C%20Div.%202%2C%20bas-orange)

## Problem

A. Bear and Big Brother
 **time limit per test:** 1 second
 **memory limit per test:** 256 megabytes

Bear Limak wants to become the largest of bears, or at least to become larger than his brother Bob.

Right now, Limak and Bob weigh *a* and *b* respectively. It's guaranteed that Limak's weight is smaller than or equal to his brother's weight.

Limak eats a lot and his weight is tripled after every year, while Bob's weight is doubled after every year.

After how many full years will Limak become strictly larger (strictly heavier) than Bob?

Input

The only line of the input contains two integers *a* and *b* (1 ≤  *a*  ≤  *b*  ≤ 10) — the weight of Limak and the weight of Bob respectively.

Output

Print one integer, denoting the integer number of years after which Limak will become strictly larger than Bob.

Examples
input
Copy
```
4 7

```
output
Copy
```
2

```
input
Copy
```
4 9

```
output
Copy
```
3

```
input
Copy
```
1 1

```
output
Copy
```
1

```
Note

In the first sample, Limak weighs 4 and Bob weighs 7 initially. After one year their weights are 4·3 = 12 and 7·2 = 14 respectively (one weight is tripled while the other one is doubled). Limak isn't larger than Bob yet. After the second year weights are 36 and 28, so the first weight is greater than the second one. Limak became larger than Bob after two years so you should print 2.

In the second sample, Limak's and Bob's weights in next years are: 12 and 18, then 36 and 36, and finally 108 and 72 (after three years). The answer is 3. Remember that Limak wants to be larger than Bob and he won't be satisfied with equal weights.

In the third sample, Limak becomes larger than Bob after the first year. Their weights will be 3 and 2 then.

## Solution

**Language:** C++  
**Runtime:** 46 ms  
**Memory:** 0 KB  
**Submitted:** 2026-12-18T11:43:32.193Z  

```cpp
#include <bits/stdc++.h>
using namespace std;

int main(){
    double a, b;
    cin >> a >>b;

    double val = log(b/a)/log(1.5);
    long long k = static_cast<long long>(floor(val))+1;
    cout <<k;
}

```

---

[View on Codeforces](https://codeforces.com/problemset/status?my=on)