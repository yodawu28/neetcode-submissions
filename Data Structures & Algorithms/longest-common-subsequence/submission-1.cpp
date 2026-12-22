class Solution {
public:
    int MAX_N = 1005;
    int cache[1005][1005];

    int helper(string text1, string text2, int idx1, int idx2) {
        if (idx1 >= text1.size() || idx2 >= text2.size()) {
            return 0;
        }
        
        if (cache[idx1][idx2] != -1) {
            return cache[idx1][idx2];
        }
        
        if (text1[idx1] == text2[idx2]) {
            cache[idx1][idx2] = 1 + helper(text1, text2, idx1 + 1, idx2 + 1);
            return cache[idx1][idx2];
        }
        
        cache[idx1][idx2] = max(helper(text1, text2, idx1+1, idx2), helper(text1, text2, idx1, idx2 + 1));
        return cache[idx1][idx2];
    }

    int longestCommonSubsequence(string text1, string text2) {
        for (int i = 0; i < MAX_N; i++) {
            for (int j = 0; j < MAX_N; j++) {
                cache[i][j] = -1;
            }
        }
        
        return helper(text1, text2, 0, 0);
    }
};
