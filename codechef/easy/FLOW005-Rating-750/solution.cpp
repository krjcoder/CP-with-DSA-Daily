#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int T;
    if (!(cin >> T)) return 0;

    const int notes[] = {100, 50, 10, 5, 2, 1};
    while (T--) {
        long long N;
        cin >> N;
        long long count = 0;
        for (int d : notes) {
            count += N / d;
            N %= d;
        }
        cout << count << '\n';
    }
    return 0;
}