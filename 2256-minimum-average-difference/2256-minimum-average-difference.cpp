class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
        int left = 0;
        int right = 0;
        int n = nums.size();
        int minDiff = INT_MAX;
        int idx = -1;

        for(int i = n - 1; i > 0; i--) {
            right += nums[i];
        }

        for(int i = 0 ; i < n - 1; i++) {
            left += nums[i];
            int diff = abs(left/(i+1) - right/(n-i-1));
            right -= nums[i+1];
            if(minDiff > diff) {
                minDiff = diff;
                idx = i;
            }
        }

        left += nums[n-1];
        left/=n;
        if(minDiff > left) idx = n-1;

        return idx;
    }
};