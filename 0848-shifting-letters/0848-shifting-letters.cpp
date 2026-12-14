class Solution {
public:
    string shiftingLetters(string s, vector<int>& shifts) {
        long long sum = 0;
        int n = s.length();

        for(int i = n-1; i >= 0; i--) {
            sum += shifts[i];
            int x = sum % 26;

            s[i] = (s[i] - 'a' + x) % 26 + 'a';
        }

        return s;
    }
};