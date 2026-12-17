class Solution {
public:
    int cache[105][105];

    int helper(vector<int>& profit, vector<int>& weight, int capacity, int idx) {
        if (idx >= weight.size()) {
            return 0;
        }

        if (cache[idx][capacity] != -1) {
            return cache[idx][capacity];
        }

        int left = 0;
        if (capacity - weight[idx] >= 0) {
            left = profit[idx] + helper(profit, weight, capacity - weight[idx], idx);
        }
        int right = helper(profit, weight, capacity, idx + 1);

        cache[idx][capacity] = max(left, right);
        return cache[idx][capacity];
    }

    int maximumProfit(vector<int>& profit, vector<int>& weight, int capacity) {
        for (int i = 0; i < 105; i++) {
            for (int j = 0; j < 105; j++) {
                cache[i][j] = -1;
            }
        }

        return helper(profit, weight, capacity, 0);
    }
};
