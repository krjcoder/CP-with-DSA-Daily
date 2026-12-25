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