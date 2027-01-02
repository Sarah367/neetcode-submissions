class Solution {
public:
    int minPathSum(vector<vector<int>>& grid) {
        int row = grid.size();
        int col = grid[0].size();
        vector<int> dp(col+1, INT_MAX);
        dp[col-1] = 0;

        for (int r = row-1; r >= 0; r--) {
            for (int c = col-1; c >= 0; c--) {
                dp[c] = grid[r][c] + min(dp[c], dp[c+1]);
            }
        }

        return dp[0];
    }
};