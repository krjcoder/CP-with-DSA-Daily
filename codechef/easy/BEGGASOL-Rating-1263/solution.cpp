#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int T;
    cin >> T;
    while (T--) {
        int N;
        cin >> N;
        vector<int> f(N);
        for (int i = 0; i < N; i++) {
            cin >> f[i];
        }

        long long fuel = f[0];
        long long dist = 0;

        for (int i = 1; i < N; i++) {
            if (fuel == 0) break;
            fuel -= 1;
            dist += 1;
            fuel += f[i];
        }

        dist += fuel;
        cout << dist << '\n';
    }
    return 0;
}