class Solution {
public:
    int uniquePathsWithObstacles(vector<vector<int>>& obstacleGrid) {
        int row = obstacleGrid.size();
        int col = obstacleGrid[0].size();

        vector<unsigned int> dp(col, 0);
        dp[col-1] = 1;

        for (int r = row-1; r >= 0; r--) {
            for (int c = col-1; c >= 0; c--) {
                if (obstacleGrid[r][c] == 1) {
                    dp[c] = 0;
                }
                else if (c+1 < col) {
                    int down = dp[c];
                    int right = dp[c+1];
                    
                    dp[c] = down+right;
                }
            }
        }

        return dp[0];
    }
};