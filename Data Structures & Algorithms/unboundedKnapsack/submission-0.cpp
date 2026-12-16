class Solution {
public:
    int cache[105][105];

    int helper(vector<int>& profit, vector<int>& weight, int capacity, int idx, int currWeight) {
        if (idx >= weight.size()) {
            return 0;
        }
        
        if (cache[idx][currWeight] != -1) {
            return cache[idx][currWeight];
        }
        
        int ans = 0;
        for (int i = idx; i < weight.size(); i++) {
            if (currWeight + weight[i] <= capacity) {
                ans = max(ans, profit[i] + helper(profit, weight, capacity, i, currWeight + weight[i]));
            }
            int right = helper(profit, weight, capacity, idx + 1, currWeight);
            ans = max(ans, right);
        }
        
        cache[idx][currWeight] = ans;
        
        return cache[idx][currWeight];
    }


    int maximumProfit(vector<int>& profit, vector<int>& weight, int capacity) {
        for (int i = 0; i < 105; i++) {
            for (int j = 0; j < 105; j++) {
                cache[i][j] = -1;
            }
        }

        return helper(profit, weight, capacity, 0, 0);
    }
};
