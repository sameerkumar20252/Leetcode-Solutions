class Solution {
public:
    long long countPairs(vector<int>& nums, int d) {
        int n = nums.size();
        vector<int> digitSum(n, 0);

        for(int i = 0; i < n; i++) {
            int num = nums[i];
            while(num > 0) {
                int r = num % 10;
                digitSum[i] += r;
                num /= 10;
            }
        }

        unordered_map<int,int> m;
        long long ans = 0;

        for(int i = n - 1; (i-d) >= 0; i--) {
            m[digitSum[i]]++;
            int idx = i - d;

            if(m.count(digitSum[idx])) {
                ans += m[digitSum[idx]];
            }
        }

        return ans;
    }
};