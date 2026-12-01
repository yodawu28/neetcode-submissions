class Solution {
public:
    bool canPartition(vector<int>& nums) {
        int sum = 0;
        for (int i = 0; i < nums.size(); i++) {
            sum += nums[i];
        }
        
        vector<vector<bool>> dp;
        for (int i = 0; i <= nums.size(); i++) {
            dp.push_back({});
            for (int j = 0; j <= sum / 2; j++) {
                dp[i].push_back(false);
            }
        }
        
        if (sum % 2 != 0) {
            return false;
        }
        
        for (int i = 1; i <= nums.size(); i++) {
            for (int j = 1; j <= sum/2; j++) {
                bool choose = false;
                if (nums[i-1] <= j) {
                    choose = (j - nums[i-1] == 0) || dp[i-1][j - nums[i-1]];
                }
                bool notChoose = dp[i-1][j];
                
                dp[i][j] = choose || notChoose;
            }
        }

        return dp[nums.size()][sum/2];
    }
};
