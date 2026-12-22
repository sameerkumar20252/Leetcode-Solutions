class Solution {
public:
    int minDeletion(string s, int k) {
        int freq[26] = {0};

        for(char c : s) {
            freq[c-'a']++;
        }

        sort(freq, freq + 26, greater<int>());
        int ans = 0;

        for(int i = 0; i < 26; i++) {
            if(k <= 0) {
                ans += freq[i];
            }

            if(freq[i] > 0) {
                k--;
            }
        }

        return ans;
        
    }
};