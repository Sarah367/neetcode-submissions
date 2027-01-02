class Solution {
public:
    int minPathSum(vector<vector<int>>& grid) {
        int row = grid.size();
        int col = grid[0].size();

        vector<int> dp(col, 0);

        //dp[col-1] = grid[row-1][col-1];

        for (int r = row-1; r >= 0; r--) {
            for (int c = col-1; c >= 0; c--) {
                if (c + 1 < col && r+1 < row) {
                    int right = grid[r][c] + dp[c+1];
                    int down = grid[r][c] + dp[c];
                    dp[c] = min(right, down);
                } else if (c+1 < col) {
                    dp[c] = grid[r][c] + dp[c+1];
                } else {
                    dp[c] += grid[r][c];
                    
                }
            }
        }


        return dp[0];
    }
};