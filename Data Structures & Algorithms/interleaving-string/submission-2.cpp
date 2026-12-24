#include<bits/stdc++.h>
class Solution {
public:
    int cache[105][105][205];
    int visited[105][105][105];

    bool helper(const string& s1, const string& s2, const string& s3, int idx1, int idx2, int idx3) {
        if (idx3 >= s3.size()) {
            if (idx1 >= s1.size() && idx2 >= s2.size()) {
                return true;
            }
            return false;
        }
        
        if (visited[idx1][idx2][idx3]) {
            return cache[idx1][idx2][idx3];
        }
        
        
        bool res = false;
        
        if (idx1 < s1.size() && idx2 < s2.size() && s1[idx1] == s3[idx3] && s2[idx2] == s3[idx3]) {
            res = res || helper(s1, s2, s3, idx1 + 1, idx2, idx3 + 1);
            res = res || helper(s1, s2, s3, idx1, idx2 + 1, idx3 + 1);
        } else if (idx1 < s1.size() && s1[idx1] == s3[idx3]) {
            res = res || helper(s1, s2, s3, idx1 + 1, idx2, idx3 + 1);
        } else if (idx2 < s2.size() && s2[idx2] == s3[idx3]) {
            res = res || helper(s1, s2, s3, idx1, idx2 + 1, idx3 + 1);
        }
        
        visited[idx1][idx2][idx3] = true;
        cache[idx1][idx2][idx3] = res;
        
        return res;
    }

    bool isInterleave(string s1, string s2, string s3) {
        memset(cache, false, sizeof(cache));
        memset(visited, false, sizeof(visited));
        return helper(s1, s2, s3, 0,0,0);
    }
};
