#include <bits/stdc++.h>
using namespace std;

int main() {
    int T;
    cin >> T;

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