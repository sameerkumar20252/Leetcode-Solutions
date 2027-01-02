class Solution {
public:
    int secondHighest(string s) {
        bool arr[10] = {false};

        for(char ch : s) {
            if(ch >= '0' && ch <= '9') {
                arr[ch - '0'] = true;
            }
        }

        bool second = false;

        for(int i = 9; i >= 0; i--) {
            if(arr[i]) {
                if(second) return i;
                second = true;
            }
        }

        return -1;
    }
};