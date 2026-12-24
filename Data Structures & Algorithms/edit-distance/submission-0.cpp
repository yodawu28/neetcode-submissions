class Solution {
public:
    int cache[105][105];

    int helper(const string& word1, const string& word2, int idx1, int idx2) {
        if (idx1 >= word1.size()) {
            if (idx2 >= word2.size()) {
                return 0;
            }
            
            return word2.size() - idx2;
        }
        
        if (idx2 >= word2.size()) {
            if (idx1 >= word1.size()) {
                return 0;
            }
            
            return word1.size() - idx1;
        }
        
        if (cache[idx1][idx2] != -1) {
            return cache[idx1][idx2];
        }
        
        int res = INT_MAX;
        if (word1[idx1] == word2[idx2]) {
            res = min(res, helper(word1, word2, idx1 + 1, idx2 + 1));
        } else {
            res = min(res, 1 + helper(word1, word2, idx1 + 1, idx2)); // xoa
            res = min(res, 1 + helper(word1, word2, idx1, idx2 + 1)); // insert
            res = min(res, 1 + helper(word1, word2, idx1 + 1, idx2 + 1)); // replace
        }
        
        cache[idx1][idx2] = res;
    
        return res;
    }

    int minDistance(string word1, string word2) {
        for (int i = 0; i < 105; i++) {
            for (int j = 0; j < 105; j++) {
                cache[i][j] = -1;
            }
        }
        return helper(word1, word2, 0,0);
    }
};
