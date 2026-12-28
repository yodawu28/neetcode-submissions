class Solution {
public:
    int cache[1005][1005];

    int helper(const string& str1, const string& str2, int idx1, int idx2) {
        if (cache[idx1][idx2] != -1) {
            return cache[idx1][idx2];
        }
        
        if (idx1 >= str1.size()) {
            if (idx2 >= str2.size()) {
                cache[idx1][idx2] = 0;
                return cache[idx1][idx2];
            }
            cache[idx1][idx2] = str2.size() - idx2;
            return cache[idx1][idx2];
        }
        
        if (idx2 >= str2.size()) {
            cache[idx1][idx2] = str1.size() - idx1;
            return cache[idx1][idx2];
        }
        
        int res = INT_MAX;
        
        if (str1[idx1] == str2[idx2]) {
            res = min(res, 1 + helper(str1, str2, idx1 + 1, idx2 + 1));
        } else {
            res = min(res, 1 + helper(str1, str2, idx1 + 1, idx2));
            res = min(res, 1 + helper(str1, str2, idx1, idx2 + 1));
        }
        
        cache[idx1][idx2] = res;
        
        return res;
    }

    void buildString(const string& str1, const string& str2, int idx1, int idx2, string& output) {
        if (idx1 >= str1.size()) {
            if (idx2 < str2.size()) {
                output += str2.substr(idx2);
            }
            return;
        }
        
        if (idx2 >= str2.size()) {
            if (idx1 < str1.size()) {
                output += str1.substr(idx1);
            }
            return;
        }
        
        if (str1[idx1] == str2[idx2]) {
            output += str1[idx1];
            buildString(str1, str2, idx1 + 1, idx2 + 1, output);
        } else {
            if (cache[idx1 + 1][idx2] < cache[idx1][idx2 + 1]) {
                output += str1[idx1];
                buildString(str1, str2, idx1 + 1, idx2, output);
            } else {
                output += str2[idx2];
                buildString(str1, str2, idx1, idx2 + 1, output);
            }
        }
    }

    string shortestCommonSupersequence(string str1, string str2) {
        for (int i = 0; i < 1005; i++) {
            for (int j = 0; j < 1005; j++) {
                cache[i][j] = -1;
            }
        }
        
        helper(str1, str2, 0, 0);
        string output = "";

        buildString(str1, str2, 0,0, output);

        return output;
    }
};