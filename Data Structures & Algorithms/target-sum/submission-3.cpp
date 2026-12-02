class Solution {
public:
    unordered_map<int, unordered_map<int, int>> cache;
    int helper(vector<int>& nums, int target, int curr, int idx) {
        if (idx >= nums.size()) {
            if (curr == target) {
                return 1;
            }
            return 0;
        }

        auto it = cache.find(idx);
        if (it != cache.end()) {
            auto it2 = cache[idx].find(curr);
            if (it2 != cache[idx].end()) {
                return cache[idx][curr];
            }
        }
        
        int left = helper(nums, target, curr + nums[idx], idx + 1);
        int right = helper(nums, target, curr - nums[idx], idx + 1);
        
        cache[idx][curr] = left + right;
        
        return cache[idx][curr];
    }
    int findTargetSumWays(vector<int>& nums, int target) {
        cache.clear();
        return helper(nums, target, 0, 0);
    }
};
