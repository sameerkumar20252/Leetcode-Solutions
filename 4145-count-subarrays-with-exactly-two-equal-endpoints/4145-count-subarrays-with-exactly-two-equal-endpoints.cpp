class Solution {
public:
    int countSubarrays(vector<int>& nums) {
        unordered_map<int,int> m;
        int ans = 0;

        for(int x : nums) {
            m[x]++;
            if(m[x] == 2) {
                ans++;
                m[x]--;
            }
        }

        return ans;
    }
};