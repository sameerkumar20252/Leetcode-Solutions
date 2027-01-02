class Solution {
public:
    int longestValidSubarray(vector<int>& nums) {
        int maxLen = 0;
        unordered_set<int> s;
        int n = nums.size();

        for(int i = 0; i < n - 1; i++) {
            long long sum = nums[i];
            s.insert(nums[i]);

            for(int j = i + 1; j < n; j++) {
                sum += nums[j];
                int l = j - i + 1;
                s.insert(nums[j]);
                if(sum % l == 0) {
                    long long avg = sum / l;
                    if(!s.count(avg)) {
                        maxLen = max(maxLen, l);
                    }
                }
            }

            s.clear();
        }

        return maxLen;
    }
};