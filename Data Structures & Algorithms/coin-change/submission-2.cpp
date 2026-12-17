class Solution {
public:
    unordered_map<int, unordered_map<long long, int>> cache;

    int helper(vector<int>& coins, int amount, int idx, int currAmount) {
        if (idx >= coins.size()) {
            if (currAmount < amount) {
                return INT_MAX;
            }
            return 0;
        }
        
        auto it = cache.find(idx);
        if (it != cache.end()) {
            auto it2 = cache[idx].find(currAmount);
            if (it2 != cache[idx].end()) {
                return cache[idx][currAmount];
            }
        }
        
        int res = INT_MAX;
        for (int i = idx; i < coins.size(); i++) {
            if (currAmount + coins[i] <= amount) {
                int left = helper(coins, amount, i, currAmount + coins[i]);
                if (left != INT_MAX) {
                    left += 1;
                }
                res = min(res, left);
            }
            int right = helper(coins, amount, i + 1, currAmount);
            res = min(res, right);
        }
        cache[idx][currAmount] = res;
        return cache[idx][currAmount];
    }

    int coinChange(vector<int>& coins, int amount) {
        int ans = helper(coins, amount, 0, 0);
        if (ans == INT_MAX) {
            return -1;
        }
        
        return ans;
    }
};
