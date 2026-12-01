class Solution {
public:
    bool isJump(vector<int>& nums, vector<int>& dp, int idx) {
        if(idx == nums.size() - 1) {
            return dp[idx] = true;
        }
        else if(idx >= nums.size()) return false;

        else if(dp[idx] != -1) {
            return dp[idx];
        }

        for(int i = 1; i <= nums[idx]; i++) {
            if(isJump(nums, dp, idx + i)) {
                return dp[idx] = true;
            }
        }

        return dp[idx] = false;
    }

    bool canJump(vector<int>& nums) {
        int n = nums.size();
        vector<int> dp(n, -1);
        return isJump(nums, dp, 0);
    }
};