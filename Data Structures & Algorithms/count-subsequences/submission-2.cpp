class Solution {
public:
    int cache[1005][1005];

    int helper(const string& s, const string& t, int idx1, int idx2, int m, int n) {
        if (cache[idx1][idx2] != -1) {
            return cache[idx1][idx2];
        }
        
        if (idx1 >= m) {
            if (idx2 >= n) {
                return 1;
            }
            return 0;
        }
        
        if (idx2 >= n) {
            return 1;
        }
        
        int res = 0;
        if (s[idx1] == t[idx2]) {
            res += helper(s,t,idx1 + 1, idx2 + 1, m, n);
            res += helper(s, t, idx1 + 1, idx2, m, n);
        } else {
            res += helper(s, t, idx1 + 1, idx2, m, n);
        }
        
        cache[idx1][idx2] = res;
        
        return cache[idx1][idx2];
    }

    int numDistinct(string s, string t) {
        for (int i = 0; i <= s.size(); i++) {
            for (int j = 0; j <= t.size(); j++) {
                cache[i][j] = -1;
            }
        }
        
        return helper(s, t, 0, 0, s.size(), t.size());
    }
};
