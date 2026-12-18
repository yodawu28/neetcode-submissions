class Solution {
public:
    int cache[15][10005];
    int helper(vector<int>& coins, int amount, int idx, long long currAmount) {
        if (idx >= coins.size()) {
            if (currAmount < amount) {
                return INT_MAX;
            }
            return 0;
        }
        
        if (cache[idx][currAmount] != -1) {
            return cache[idx][currAmount];
        }
        
        int res = INT_MAX;
        for (int i = idx; i < coins.size(); i++) {
            if (currAmount + coins[i] <= INT_MAX && currAmount + coins[i] <= amount) {
                int left = helper(coins, amount, i, currAmount + coins[i]);
                if (left != INT_MAX) {
                    left += 1;
                }
                res = min(res, left);
            }
            res = min(res, helper(coins, amount, i + 1, currAmount));
        }
        cache[idx][currAmount] = res;
        return cache[idx][currAmount];
    }

    int coinChange(vector<int>& coins, int amount) {
        for (int i = 0; i < 15; i++) {
            for (int j = 0; j < 10005; j++) {
                cache[i][j] = -1;
            }
        }

        int ans = helper(coins, amount, 0, 0);
        if (ans == INT_MAX) {
            return -1;
        }
        return ans;
    }
};
