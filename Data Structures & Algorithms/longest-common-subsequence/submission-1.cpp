class Solution {
public:
    int longestCommonSubsequence(string text1, string text2) {
        int row = text2.size();
        int col = text1.size();

        vector<vector<int>> dp(row+1, vector<int>(col+1, 0));

        for (int r = row-1; r >=0; r--) {
            for (int c = col-1; c >=0; c--) {
                if (text2[r] == text1[c]) {
                    dp[r][c] = 1 + dp[r+1][c+1];
                } else {
                    dp[r][c] = max(dp[r+1][c], dp[r][c+1]);
                }
            }
        }

        return dp[0][0];
    }
};
