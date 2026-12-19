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
    vector<vector<int>> findFarmland(vector<vector<int>>& land) {
        int m = sz(land), n = sz(land[0]);
        vector<vector<int>> ans;
        for (int r = 0; r < m; ++r) {
            for (int c = 0; c < n; ++c) {
                if (land[r][c] == 1 && (r == 0 || land[r - 1][c] == 0) && (c == 0 || land[r][c - 1] == 0)) {
                    int r2 = r, c2 = c;
                    while (r2 + 1 < m && land[r2 + 1][c] == 1) ++r2;
                    while (c2 + 1 < n && land[r][c2 + 1] == 1) ++c2;
                    ans.push_back({r, c, r2, c2});
                    c = c2;
                }
            }
        }
        return ans;
    }
};