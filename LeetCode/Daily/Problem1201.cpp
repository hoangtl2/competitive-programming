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
    int nthUglyNumber(int n, int a, int b, int c) {
        ll ab = lcm((ll)a, (ll)b);
        ll ac = lcm((ll)a, (ll)c);
        ll bc = lcm((ll)b, (ll)c);
        ll abc = lcm(ab, (ll)c);

        ll l = 1, r = 2e9;
        while (l < r) {
            ll m = l + (r - l) / 2;
            ll cnt = m / a + m / b + m / c - m / ab - m / ac - m / bc + m / abc;
            if (cnt >= n) r = m;
            else l = m + 1;
        }
        return (int)l;
    }
};