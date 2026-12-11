class Solution {
public:
    bool matchReplacement(string s, string sub, vector<vector<char>>& mappings) {
        bool canReplace[128][128] = {};
        
        for (int c = 0; c < 128; ++c) {
            canReplace[c][c] = true;
        }
        
        for (const auto& m : mappings) {
            canReplace[m[0]][m[1]] = true;
        }
        
        int n = s.size(), m = sub.size();
        for (int i = 0; i <= n - m; ++i) {
            bool ok = true;
            for (int j = 0; j < m; ++j) {
                if (!canReplace[sub[j]][s[i + j]]) {
                    ok = false;
                    break;
                }
            }
            if (ok) return true;
        }
        
        return false;
    }
};