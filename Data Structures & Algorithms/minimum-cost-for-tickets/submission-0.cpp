class Solution {
public:
    int cache[500][500];
    int helper(vector<int>& days, vector<int>& costs, int idx, int nextDay) {
        if (idx >= days.size()) {
            return 0;
        }
        
        if (cache[idx][nextDay] != -1) {
            return cache[idx][nextDay];
        }
        
        int d1;
        int d7;
        int d30;
        if (days[idx] >= nextDay) {
            d1 = costs[0] + helper(days, costs, idx + 1, days[idx] + 1);
            d7 = costs[1] + helper(days, costs, idx + 1, days[idx] + 7);
            d30 = costs[2] + helper(days, costs, idx + 1, days[idx] + 30);
        } else {
            d1 = helper(days, costs, idx + 1, nextDay);
            d7 = helper(days, costs, idx + 1, nextDay);
            d30 = helper(days, costs, idx + 1, nextDay);
        }
        cache[idx][nextDay] = min(d1, min(d7, d30));
        
        return cache[idx][nextDay];
    }
    int mincostTickets(vector<int>& days, vector<int>& costs) {
        for (int i = 0; i < 500; i++) {
            for (int j = 0; j < 500; j++) {
                cache[i][j] = -1;
            }
        }

        return helper(days, costs, 0, 0);
    }
};