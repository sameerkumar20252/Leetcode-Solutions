class Solution {
public:
    int maxCount(vector<int>& banned, int n, int maxSum) {
        vector<bool> present(10001, false);

        for(int x : banned) {
            present[x] = true;
        }

        long long sum = 0;
        int count = 0;

        for(int i = 1; i <= n; i++) {
            if(!present[i]) {
                sum += i;
                if(sum > maxSum) break;
                else count++;
            }
        }

        return count;
    }
};