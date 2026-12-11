class Solution {
public:
    int maxPossible(vector<int>& arr, int D, int idx, vector<int>& dp) {
        int mx = INT_MIN;

        if(dp[idx] != -1) return dp[idx];

        for(int d = 1; d <= D; d++) {
            if(idx-d >= 0) {
                bool flag = true;
                for(int i = idx - 1; i >= idx-d; i--) {
                    if(arr[i] >= arr[idx]) {
                        flag = false;
                        break;
                    }
                }

                if(flag) {
                    int jump = 1 + maxPossible(arr, D, idx-d, dp);
                    mx = max(mx, jump);
                }
            }


            if(idx+d < arr.size()) {
                bool flag = true;
                for(int i = idx + 1; i <= idx+d; i++) {
                    if(arr[i] >= arr[idx]) {
                        flag = false;
                        break;
                    }
                }

                if(flag) {
                    int jump = 1 + maxPossible(arr, D, idx+d, dp);
                    mx = max(mx, jump);
                }
            }
        }

        if(mx == INT_MIN) {
            return dp[idx] = 1;
        }

        return dp[idx] = mx;;
    }


    int maxJumps(vector<int>& arr, int d) {
        int ans = INT_MIN;
        vector<int> dp(arr.size(), -1);

        for(int i = 0; i < arr.size(); i++) {
            int jump = maxPossible(arr, d, i, dp);
            ans = max(ans, jump);
        }

        return ans;
    }
};