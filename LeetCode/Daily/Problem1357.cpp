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

class Cashier {
    int n, d, cnt = 0;
    unordered_map<int, int> mp;
public:
    Cashier(int n, int discount, vector<int>& products, vector<int>& prices) : n(n), d(discount) {
        for (int i = 0; i < sz(products); ++i) mp[products[i]] = prices[i];
    }
    
    double getBill(vector<int> product, vector<int> amount) {
        double bill = 0;
        for (int i = 0; i < sz(product); ++i) bill += 1.0 * mp[product[i]] * amount[i];
        if (++cnt % n == 0) bill *= (100.0 - d) / 100.0;
        return bill;
    }
};