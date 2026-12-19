class Solution {
public:
    bool isPrefixString(string s, vector<string>& words) {
        int n = s.length();
        int i = 0;

        for(string& str : words) {
            for(char ch : str) {
                if(i == n) return false;
                if(ch != s[i++]) return false;
            }
            if(i == n) return true;
        }

        return i == n ? true : false;
    }
};