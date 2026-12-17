#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int longestArithmetic(vector<int>& nums) {
        int n = static_cast<int>(nums.size());
        if (n <= 2) return n;

        vector<int> left(n, 1), right(n, 1);
        left[0] = 1;
        left[1] = 2;
        for (int i = 2; i < n; ++i) {
            long long d1 = static_cast<long long>(nums[i - 1]) - nums[i - 2];
            long long d2 = static_cast<long long>(nums[i]) - nums[i - 1];
            if (d1 == d2) {
                left[i] = left[i - 1] + 1;
            } else {
                left[i] = 2;
            }
        }

        right[n - 1] = 1;
        right[n - 2] = 2;
        for (int i = n - 3; i >= 0; --i) {
            long long d1 = static_cast<long long>(nums[i + 1]) - nums[i];
            long long d2 = static_cast<long long>(nums[i + 2]) - nums[i + 1];
            if (d1 == d2) {
                right[i] = right[i + 1] + 1;
            } else {
                right[i] = 2;
            }
        }

        int ans = 2;
        for (int i = 0; i < n; ++i) {
            ans = max(ans, left[i]);
            ans = max(ans, right[i]);

            if (i > 0) {
                ans = max(ans, left[i - 1] + 1);
            }
            if (i + 1 < n) {
                ans = max(ans, right[i + 1] + 1);
            }

            if (i > 0 && i + 1 < n) {
                long long span = static_cast<long long>(nums[i + 1]) - nums[i - 1];
                if (span % 2 == 0) {
                    long long d = span / 2;
                    int l_len = 1;
                    if (i >= 2 && static_cast<long long>(nums[i - 1]) - nums[i - 2] == d) {
                        l_len = left[i - 1];
                    }

                    int r_len = 1;
                    if (i + 2 < n && static_cast<long long>(nums[i + 2]) - nums[i + 1] == d) {
                        r_len = right[i + 1];
                    }

                    ans = max(ans, l_len + 1 + r_len);
                }
            }
        }

        return ans;
    }
};