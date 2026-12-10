class Solution {
public:
    vector<int> arrayChange(vector<int>& nums, vector<vector<int>>& operations) {
        vector<int> hash(1000001, -1);

        for(int i = 0; i < nums.size(); i++) {
            hash[nums[i]] = i;
        }

        for(int i = 0; i < operations.size(); i++) {
            int exist = operations[i][0];
            int replace = operations[i][1];

            nums[hash[exist]] = replace;
            hash[replace] = hash[exist]; 
            hash[exist] = -1;
        }

        return nums;
    }
};