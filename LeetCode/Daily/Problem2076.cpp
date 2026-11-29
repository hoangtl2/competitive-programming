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
    vector<bool> friendRequests(int n, vector<vector<int>>& restrictions, vector<vector<int>>& requests) {
        vector<int> p(n);
        iota(all(p), 0);

        auto find = [&](auto&& self, int x) -> int {
            return p[x] == x ? x : p[x] = self(self, p[x]);
        };

        vector<bool> res;
        res.reserve(sz(requests));

        for (auto& req : requests) {
            int ru = find(find, req[0]), rv = find(find, req[1]);
            if (ru == rv) {
                res.push_back(true);
                continue;
            }
            bool ok = true;
            for (auto& r : restrictions) {
                int rx = find(find, r[0]), ry = find(find, r[1]);
                if ((rx == ru && ry == rv) || (rx == rv && ry == ru)) {
                    ok = false;
                    break;
                }
            }
            if (ok) p[ru] = rv;
            res.push_back(ok);
        }

        return res;
    }
};