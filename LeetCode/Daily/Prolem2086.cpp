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
    int minimumBuckets(string s) {
    int n = s.size();
    if (n == 1) return s[0] == 'H' ? -1 : 0;
    if ((s[0] == 'H' && s[1] == 'H') || (s[n - 1] == 'H' && s[n - 2] == 'H')) return -1;
    int res = 0;
    for (int i = 0; i < n; ++i) {
        if (i > 0 && i < n - 1 && s[i - 1] == 'H' && s[i] == 'H' && s[i + 1] == 'H') {
            return -1;
        }
        if (i + 2 < n && s[i] == 'H' && s[i + 1] == '.' && s[i + 2] == 'H') {
            res++;
            i += 2; 
        } else if (s[i] == 'H') {
            res++;
        }
    }
    return res;
    }
};