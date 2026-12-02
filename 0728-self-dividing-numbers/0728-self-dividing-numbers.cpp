class Solution {
public:
    vector<int> selfDividingNumbers(int left, int right) {
        vector<int> ans;

        for(int i = left; i <= right; i++) {
            int num = i;
            bool can = true;
            while(num > 0) {
                int r = num % 10;
                if(r == 0 || i % r != 0) {
                    can = false;
                    break;
                }
                num /= 10;
            }

            if(can) ans.push_back(i);
        }

        return ans;
    }
};