#include <bits/stdc++.h>
class Solution {
public:
    vector<int> countM;
    vector<int> countN;
    int cache[605][105][105];

    int helper(vector<string>& strs, int m, int n, int idx, int cntM, int cntN) {
        if (idx >= strs.size()) {
            return 0;
        }
        
        if (cache[idx][cntM][cntN] != -1) {
            return cache[idx][cntM][cntN];
        }
        
            // choose
        int left = 0;
        if (cntM + countM[idx] <= m && cntN + countN[idx] <= n) {
            left = 1 + helper(strs, m, n, idx + 1, cntM + countM[idx], cntN + countN[idx]);
        }
        
            // not choose
        int right = helper(strs, m, n, idx + 1, cntM, cntN);
        
        cache[idx][cntM][cntN] = max(left, right);
        
        return cache[idx][cntM][cntN];
    }

    int findMaxForm(vector<string>& strs, int m, int n) {
        countN.clear();
        countM.clear();

        for (int i = 0; i < strs.size(); i++) {
            countM.push_back(static_cast<int>(count(strs[i].begin(), strs[i].end(), '0')));
            countN.push_back(static_cast<int>(count(strs[i].begin(), strs[i].end(), '1')));
        }

        memset(cache, -1, sizeof(cache));
        
        return helper(strs, m, n, 0, 0,0);
    }
};