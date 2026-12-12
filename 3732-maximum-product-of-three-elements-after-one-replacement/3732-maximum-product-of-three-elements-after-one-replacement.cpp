class Solution {
public:
    long long maxProduct(vector<int>& nums) {
        int fmx = INT_MIN, smx = INT_MIN;
        int fmn = INT_MAX, smn = INT_MAX;
        int n = nums.size();

        for(int i = 0; i < nums.size(); i++) {
            if(nums[i] > fmx) {
                smx = fmx;
                fmx = nums[i];
            } else if(nums[i] > smx) {
                smx = nums[i];
            }

            if(nums[i] < fmn) {
                smn = fmn;
                fmn = nums[i];
            } else if(nums[i] < smn) {
                smn = nums[i];
            }
        }

        long long first = (long long)fmn * smn;
        long long second = (long long)fmx * smx;
        long long third = (long long)fmx * fmn;

        if(abs(first) > abs(second) && abs(first) > abs(third)) {
            if(first < 0) return first * -100000;
            else return first * 100000;
        } else if(abs(second) > abs(first) && abs(second) > abs(third)) {
            if(second < 0) return second * -100000;
            else return second * 100000;
        } else {
            if(third < 0) return third * -100000;
            else return third * 100000;
        }

        return 0;
    }
};