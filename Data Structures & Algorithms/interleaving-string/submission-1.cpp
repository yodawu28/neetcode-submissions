#include<bits/stdc++.h>
class Solution {
public:
    int cache[105][105][205];
    int helper(const string& s1, const string& s2, const string& s3, int idx1, int idx2, int idx3) {
        if (idx3 >= s3.size()) {
            if (idx1 >= s1.size() && idx2 >= s2.size()) {
                return 1;
            }
            return 0;
        }
        
        if (cache[idx1][idx2][idx3] != -1) {
            return cache[idx1][idx2][idx3];
        }
        
        int res = 0;
        
        if (s1[idx1] == s3[idx3] && s2[idx2] == s3[idx3]) {
            res = res + helper(s1, s2, s3, idx1 + 1, idx2, idx3 + 1);
            res = res + helper(s1, s2, s3, idx1, idx2 + 1, idx3 + 1);
        } else if (s1[idx1] == s3[idx3]) {
            res = res + helper(s1, s2, s3, idx1 + 1, idx2, idx3 + 1);
        } else if (s2[idx2] == s3[idx3]) {
            res = res + helper(s1, s2, s3, idx1, idx2 + 1, idx3 + 1);
        }
        
        cache[idx1][idx2][idx3] = res;
        
        return res;
    }
    bool isInterleave(string s1, string s2, string s3) {
        memset(cache, -1, sizeof(cache));
        int ans = helper(s1, s2, s3, 0,0,0);

        return ans > 0;
    }
};
