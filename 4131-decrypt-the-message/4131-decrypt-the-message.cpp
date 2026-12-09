class Solution {
public:
    string decryptMessage(string s) {
        long long b = 1;
        int n = s.length();
        int shift = 0;
        string ans = "";

        for(int i = n - 1; i >= 0; i--) {
            if(s[i] >= '0' && s[i] <= '9') {
                shift = b * (s[i] - '0') + shift;
                b = b * 10;
            } else if(s[i] >= 'a' && s[i] <= 'z') {
                shift %= 26;
                if(shift > 0) {
                    if(s[i] - shift < 'a') {
                        s[i] += 26;
                    }
                    s[i] = s[i] - shift;
                }
                ans.push_back(s[i]);
            } else if(s[i] == ' '){
                b = 1;
                shift = 0;
                ans += ' ';
            }
        }

        int st = 0, end = ans.length() - 1;
        while(st < end) {
            char temp = ans[st];
            ans[st] = ans[end];
            ans[end] = temp;
            st++, end--;
        }

        return ans;
    }
};