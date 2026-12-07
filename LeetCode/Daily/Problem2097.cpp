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
    vector<vector<int>> validArrangement(vector<vector<int>>& pairs) {
        int n = sz(pairs);
        unordered_map<int, vector<int>> adj;
        unordered_map<int, int> deg;
        adj.reserve(n);
        deg.reserve(n);

        for (auto& p : pairs) {
            adj[p[0]].push_back(p[1]);
            ++deg[p[0]];
            --deg[p[1]];
        }

        int start = pairs[0][0];
        for (auto& [u, d] : deg) {
            if (d == 1) {
                start = u;
                break;
            }
        }

        vector<int> st = {start}, path;
        path.reserve(n + 1);
        while (!st.empty()) {
            int u = st.back();
            auto& e = adj[u];
            if (!e.empty()) {
                int v = e.back();
                e.pop_back();
                st.push_back(v);
            } else {
                path.push_back(u);
                st.pop_back();
            }
        }

        reverse(all(path));
        vector<vector<int>> ans;
        ans.reserve(n);
        for (int i = 0; i < n; ++i) {
            ans.push_back({path[i], path[i + 1]});
        }
        return ans;
    }
};