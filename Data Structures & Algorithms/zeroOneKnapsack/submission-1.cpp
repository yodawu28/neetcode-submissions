class Solution {
public:
    vector<vector<int>> cache;

    int helper(vector<int>& profit, vector<int>& weight, int idx, int capacity) {
        if (idx >= profit.size() || capacity <= 0) {
            return 0;
        }

        if (cache[idx][capacity] != -1) {
            return cache[idx][capacity];
        }

        int choose = 0;
        if (capacity - weight[idx] > -1) {
            choose = profit[idx] + helper(profit, weight, idx + 1, capacity - weight[idx]);
        }
        int notChoose = helper(profit, weight, idx + 1, capacity);

        cache[idx][capacity] = max(choose, notChoose);
        return cache[idx][capacity];
    }

    int maximumProfit(vector<int>& profit, vector<int>& weight, int capacity) {
        for (int i = 0; i <= weight.size(); i++) {
            cache.push_back({});
            for (int j = 0; j <= capacity; j++) {
                cache[i].push_back(-1);
            }
        }

        return helper(profit, weight, 0, capacity);
    }
};
