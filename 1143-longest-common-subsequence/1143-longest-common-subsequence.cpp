class Solution {
public:
    int dp[1000][1000];
    int lcs(string& s1, string& s2, int idx1, int idx2) {
        if(idx1 == s1.length() || idx2 == s2.length()) return 0;

        if(dp[idx1][idx2] != -1) {
            return dp[idx1][idx2];
        }
        else if(s1[idx1] == s2[idx2]) {
            return dp[idx1][idx2] = 1 + lcs(s1, s2, idx1+1, idx2+1);
        }

        return dp[idx1][idx2] = max(lcs(s1, s2, idx1+1, idx2),
                                    lcs(s1, s2, idx1, idx2+1));
    }

    int longestCommonSubsequence(string text1, string text2) {
        memset(dp, -1, sizeof(dp));
        return lcs(text1, text2, 0, 0);
    }
};