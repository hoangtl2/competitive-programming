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
    long long minimumCost(vector<int>& nums, vector<int>& cost, int k) {
        int n = sz(nums);
        vector<ll> P(n + 1, 0), C(n + 1, 0);
        for (int i = 0; i < n; ++i) {
            P[i + 1] = P[i] + nums[i];
            C[i + 1] = C[i] + cost[i];
        }

        vector<ll> dp(n + 1, 0);
        for (int r = 1; r <= n; ++r) {
            ll base = P[r] * C[r] + (ll)k * C[n];
            ll slope = P[r] + k;
            ll best = LLONG_MAX;
            for (int l = 0; l < r; ++l) {
                best = min(best, dp[l] - slope * C[l]);
            }
            dp[r] = best + base;
        }
        return dp[n];
    }
};