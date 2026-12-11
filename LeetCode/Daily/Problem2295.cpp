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
        vector<int> arrayChange(vector<int>& nums, vector<vector<int>>& operations) {
            int n = nums.size(),count =1,pos[1000001] = {} ;
            for(int num : nums ) {
                pos[num]=count;
                count++;
            }   
            for( vector<int>& x : operations) {
                 if(pos[x[0]] != 0 && pos[x[1]] == 0){
                    cout<<x[0]<<" "<<x[1]<<el;
                    pos[x[1]] = pos[x[0]];
                    pos[x[0]] = 0;
                 }
            }
            count = 0;
            for(int i = 0;i <= 1000000; i++){
                if(pos[i] != 0){
                    nums[pos[i]-1]=i;
                    count++;
                    if(count == n) break;
                }
            }
            return nums;
    }
};