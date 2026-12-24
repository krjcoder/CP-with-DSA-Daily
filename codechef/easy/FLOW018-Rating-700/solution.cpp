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