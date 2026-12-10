#include <bits/stdc++.h>
class Solution {
public:
    vector<int> countM;
    vector<int> countN;

    int cache[605][105][105];
    int findMaxForm(vector<string>& strs, int m, int n) {
        countM.clear();
        countN.clear();
        
        for (int i = 0; i < strs.size(); i++) {
            countM.push_back(static_cast<int>(count(strs[i].begin(), strs[i].end(), '0')));
            countN.push_back(static_cast<int>(count(strs[i].begin(), strs[i].end(), '1')));
        }

        memset(cache, 0, sizeof(cache));

        for (int i = strs.size() - 1; i > -1; i--) {
            for (int j = m; j > -1; j--) {
                for (int k = n; k > -1; k--) {
                    if (j + countM[i] <= m  && k + countN[i] <= n) {
                        cache[i][j][k] = max(cache[i][j][k], 1 + cache[i + 1][j + countM[i]][k + countN[i]]);
                    }
                    cache[i][j][k] = max(cache[i][j][k], cache[i + 1][j][k]);
                }
            }
        }

        return cache[0][0][0];
    }
};