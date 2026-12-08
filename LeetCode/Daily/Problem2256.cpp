#pragma GCC optimize("O3,unroll-loops")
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
    int minimumAverageDifference(vector<int>& nums) {
        ll l=0,r,i=1,total=0,n=0;
        for(int num : nums) {
            total+=num;
            n++;}
        ll mina = total,res=0;
        if(n==1) return 0;
        for (int num : nums){
            l+=num;
            r= total-l;
            ll al = l/i;
            ll ar = r/(n-i);
            if(mina>abs(al-ar)){
                mina = abs(al-ar);
                res=i-1;}
            i++;
            if(i==n) break;
    }
    if(mina>total/n) res=n-1;
    return res;
    }
};