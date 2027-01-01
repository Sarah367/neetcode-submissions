class Solution {
public:
    int uniquePathsWithObstacles(vector<vector<int>>& obstacleGrid) {
        int row = obstacleGrid.size(), col = obstacleGrid[0].size();
        vector<vector<int>> dp(row, vector<int>(col,0));
        if (obstacleGrid[row-1][col-1] == 1) return 0;
        dp[row-1][col-1] = 1;

        for (int c = col-2; c >= 0; c--) {
            if (obstacleGrid[row-1][c] == 0) {
                dp[row-1][c] = dp[row-1][c+1];
            }
        }

        for (int r = row-2; r >= 0; r--) {
            if (obstacleGrid[r][col-1] == 0) {
                dp[r][col-1] = dp[r+1][col-1];
            }
        }

        for (int r = row-2; r >= 0; r--) {
            for (int c = col-2; c >= 0; c--) {
                if (obstacleGrid[r][c] == 1) continue;
                dp[r][c] = dp[r+1][c] + dp[r][c+1];
            }
        }

        

        return dp[0][0];
    }

};