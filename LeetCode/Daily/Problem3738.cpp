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
    int longestSubarray(vector<int>& nums) {
        int n = sz(nums);
        if (n <= 2) return n;

        vector<int> L(n, 1), R(n, 1);
        for (int i = 1; i < n; ++i) {
            if (nums[i] >= nums[i - 1]) L[i] = L[i - 1] + 1;
        }
        for (int i = n - 2; i >= 0; --i) {
            if (nums[i] <= nums[i + 1]) R[i] = R[i + 1] + 1;
        }
        int ans = min(n, *max_element(all(L)) + 1);
        for (int i = 1; i < n - 1; ++i) {
            if (nums[i - 1] <= nums[i + 1]) {
                ans = max(ans, L[i - 1] + 1 + R[i + 1]);
            }
        }
        return ans;
    }
};