class Solution {
public:
    int topDown(vector<int>& nums, int idx, vector<int>& dp) {
        if(idx >= nums.size() - 1) return 0;

        if(dp[idx] != -1) return dp[idx];

        int mn = INT_MAX;

        for(int i = 1; i <= nums[idx]; i++) {
            if(idx + i < nums.size()) {
                int jumps = topDown(nums, idx + i, dp);

                if(jumps != INT_MAX) {
                    mn = min(mn, 1 + jumps);
                }
            }
        }

        return dp[idx] = mn;
    }
    
    int jump(vector<int>& nums) {
        vector<int> dp(nums.size(), -1);
        return topDown(nums, 0, dp);
    }
};