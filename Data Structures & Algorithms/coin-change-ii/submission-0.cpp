class Solution {
public:
    int cache[105][5005];

    int helper(int amount, vector<int>& coins, int idx, int currAmount) {
        if (idx >= coins.size()) {
            if (currAmount == amount) {
                return 1;
            }
            return 0;
        }

        if (cache[idx][currAmount] != -1) {
            return cache[idx][currAmount];
        }

        int res = 0;

        if (currAmount + coins[idx] <= amount) {
            res += helper(amount, coins, idx, currAmount + coins[idx]);
        }
        res += helper(amount, coins, idx + 1, currAmount);

        cache[idx][currAmount] = res;

        return cache[idx][currAmount];
    }

    int change(int amount, vector<int>& coins) {
        for (int i = 0; i < 105; i++) {
            for (int j = 0; j < 5005; j++) {
                cache[i][j] = -1;
            }
        }
        return helper(amount, coins, 0, 0);
    }
};
