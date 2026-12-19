#pragma GCC optimize("O3,unroll-loops")
#pragma GCC target("avx2,bmi,bmi2,lzcnt,popcnt")

#include <bits/stdc++.h>
using namespace std;

static const auto fast_io = []() {
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    cout.tie(nullptr);
    return nullptr;
}();

#define ll long long
#define ui unsigned int
#define ull unsigned long long
#define ush unsigned short
#define el '\n'
#define all(x) (x).begin(), (x).end()
#define sz(x) (int)(x).size()

class Solution {
public:
    int longestArithmetic(vector<int>& nums) {
        int n = sz(nums);
        if (n <= 3) return n;

        vector<int> L(n, 2), R(n, 2);
        L[0] = 1;
        R[n - 1] = 1;
        for (int i = 2; i < n; ++i) {
            if ((ll)nums[i] - nums[i - 1] == (ll)nums[i - 1] - nums[i - 2]) {
                L[i] = L[i - 1] + 1;
            }
        }
        for (int i = n - 3; i >= 0; --i) {
            if ((ll)nums[i + 1] - nums[i] == (ll)nums[i + 2] - nums[i + 1]) {
                R[i] = R[i + 1] + 1;
            }
        }

        int ans = min(n, *max_element(all(L)) + 1);

        for (int i = 1; i < n - 1; ++i) {
            ll diff = (ll)nums[i + 1] - nums[i - 1];
            if (diff % 2 != 0) continue;
            ll d = diff / 2;

            int leftLen = (i >= 2 && (ll)nums[i - 1] - nums[i - 2] == d) ? L[i - 1] : 1;
            int rightLen = (i + 2 < n && (ll)nums[i + 2] - nums[i + 1] == d) ? R[i + 1] : 1;
            ans = max(ans, leftLen + 1 + rightLen);
        }
        return ans;
    }
};