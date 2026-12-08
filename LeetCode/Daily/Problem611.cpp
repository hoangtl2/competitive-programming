class Solution {
public:
    int triangleNumber(vector<int>& v) {
        sort(v.begin(), v.end());
        int n = v.size(), ans = 0;
        
        for (int i = n - 1; i >= 2; --i) {
            int l = 0, r = i - 1;
            while (l < r) {
                if (v[l] + v[r] > v[i]) {
                    ans += (r - l);
                    r--;
                } else {
                    l++;
                }
            }
        }
        return ans;
    }
};