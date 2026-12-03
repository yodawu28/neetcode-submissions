class Solution {
public:
    int findTargetSumWays(vector<int>& nums, int target) {
        int sum = 0;
        for (int i = 0; i < nums.size(); i++) {
            sum += nums[i];
        }
        
        int s = max(abs(sum), abs(target));
        
        vector<vector<int>> dp;
        
        for (int i = 0; i <= nums.size(); i++) {
            dp.push_back({});
            for (int j = 0; j <= s * 2 + 1; j++) {
                dp[i].push_back(0);
            }
        }
        
        dp[0][s] = 1;
        
        for (int i = 1; i <= nums.size(); i++) {
            for (int j = -s; j <= s; j++) {
                int idx = j + s;
                int idx1 = j - nums[i-1] + s;
                int idx2 = j + nums[i-1] + s;
                
                if (idx < 2 * s + 1) {
                    if (idx1 >= 0  && idx1 < 2 * s + 1) {
                        dp[i][idx] += dp[i-1][idx1];
                    }
                    
                    if (idx2 < 2 * s + 1) {
                        dp[i][idx] += dp[i-1][idx2];
                    }
                }
            }
        }
        
        return dp[nums.size()][target + s];
    }
};
