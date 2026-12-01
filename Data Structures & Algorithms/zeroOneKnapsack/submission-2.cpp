class Solution {
public:
    int maximumProfit(vector<int>& profit, vector<int>& weight, int capacity) {
        vector<vector<int>> dp;
        int n = weight.size();

        for (int i = 0; i <= n; i++) {
            dp.push_back({});
            for (int j = 0; j <= capacity; j++) {
                dp[i].push_back(0);
            }
        }

        for (int i = 1; i <= n; i++) {
            for (int j = 1; j <= capacity; j++) {
                int choose = 0;
                if (weight[i-1] <= j) {
                    choose = profit[i-1] + dp[i-1][j - weight[i-1]];
                }
                dp[i][j] = max(choose, dp[i-1][j]);
            }
        }

        return dp[n][capacity];
    }
};
