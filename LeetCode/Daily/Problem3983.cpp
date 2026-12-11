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
    bool canMakeSubsequence(string s, string t) {
        int n = sz(s), m = sz(t);
        if (n > m) return false;

        vector<int> pref(n + 1, m), suff(n + 1, -1);
        pref[0] = -1;
        for (int i = 0, j = 0; i < n; ++i) {
            while (j < m && t[j] != s[i]) ++j;
            if (j == m) break;
            pref[i + 1] = j++;
        }
        if (pref[n] < m) return true;

        suff[n] = m;
        for (int i = n - 1, j = m - 1; i >= 0; --i) {
            while (j >= 0 && t[j] != s[i]) --j;
            if (j < 0) break;
            suff[i] = j--;
        }

        for (int i = 0; i < n; ++i) {
            if (pref[i] + 1 < suff[i + 1]) return true;
        }
        return false;
    }
};