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
    bool canPlaceFlowers(vector<int>& flowerbed, int n) {
        int t = flowerbed.size();
        if(n==0) return true;
        if(t == 1 )
        {
            if(flowerbed[0] == 1) return false;
            else return true;
        }
        int count =  0;
        if(flowerbed[0]==0 && flowerbed[1] ==0){
            count ++;
            flowerbed[0]=1;
        }
        if(flowerbed[t-1]==0 && flowerbed[t-2] == 0 ){
            count++;
            flowerbed[t-1]=1;
        }
        for(int i = 1;i<t-1;i++){
            if(flowerbed[i] == 0 && flowerbed[i+1] == 0 && flowerbed[i-1] == 0) {
                flowerbed[i]=1;
                count++;
            }
        }
        if(count >= n) return true;
        return false;
    }
};