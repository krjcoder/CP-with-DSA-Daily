#include <bits/stdc++.h>
using namespace std;

int main() {
    int n;
    cin >> n;

    vector<int> a(n);
    int total = 0;
    for (int i = 0; i < n; i++) {
        cin >> a[i];
        total += a[i];
    }

    sort(a.begin(), a.end(), greater<int>());

    int my_sum = 0;
    int count = 0;

    for (int i = 0; i < n; i++) {
        my_sum += a[i];
        count++;
        if (my_sum > total - my_sum) {
            break;
        }
    }

    cout << count << "\n";
    return 0;
}