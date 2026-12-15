#include <bits/stdc++.h>
class Solution {
public:
    int cache[35][3005];

    int helper(vector<int>& stones, int idx, int sumLeft, int sum) {
        if (idx >= stones.size()) {
            return abs(sumLeft - (sum - sumLeft));
        }

        if (cache[idx][sumLeft] != -1) {
            return cache[idx][sumLeft];
        }

        int left = helper(stones, idx + 1, sumLeft + stones[idx], sum + stones[idx]);
        int right = helper(stones, idx + 1, sumLeft, sum + stones[idx]);

        cache[idx][sumLeft] = min(left, right);
        return cache[idx][sumLeft];
    }

    int lastStoneWeightII(vector<int>& stones) {
        memset(cache, -1, sizeof(cache));
        return helper(stones, 0,0,0);
    }
};