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
#define pb push_back
class Solution {
public:
    string mergeAlternately(string word1, string word2) {        
        int n1=word1.size(),n2=word2.size();
        string s = "";
        int minn=min(n1,n2),i=0;
        while(i<minn){
            s.pb(word1[i]);
            s.pb(word2[i]);
            i++;
        }
        if(n1==n2) return s;
        if(minn==n1){
            while(i<n2){
                s+=word2[i];
                i++;
            }
        }
        if(minn==n2){
            while(i<n1){
                s+=word1[i];
                i++;
            }
        }
        return s;
    }
};