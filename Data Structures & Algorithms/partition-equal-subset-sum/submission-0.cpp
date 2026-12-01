class Solution {
public:

    vector<vector<int>> cache;

    int helper(vector<int>& nums, int target, int idx, int currSum) {
        if (currSum == target) {
            return 1;
        }
        
        if (idx >= nums.size()) {
            return 0;
        }
        
        if (cache[idx][currSum] != -1) {
            return cache[idx][currSum];
        }
        
        int choose = 0;
        if (currSum + nums[idx] <= target) {
            choose = helper(nums, target, idx + 1, currSum + nums[idx]);
        }
        int notChoose = helper(nums, target, idx + 1, currSum);
        
        cache[idx][currSum] = max(choose, notChoose);
        return cache[idx][currSum];
    }

    bool canPartition(vector<int>& nums) {
        int sum = 0;
        for (int i = 0; i < nums.size(); i++) {
            sum += nums[i];
        }
        
        for (int i = 0; i <= nums.size(); i++) {
            cache.push_back({});
            for (int j = 0; j <= sum / 2; j++) {
                cache[i].push_back(-1);
            }
        }
        
        if (sum % 2 != 0) {
            return false;
        }
        
        int isOK = helper(nums, sum / 2, 0, 0);
        
        return isOK == 1;
    }
};
