class Solution {
public:
    int maxAreaOfIsland(vector<vector<int>>& grid) {
        int maxArea = 0;
        int cnt = 0;
        for (int row = 0; row < grid.size(); row++) {
            for (int col = 0; col < grid[row].size(); col++) {
                if (grid[row][col] == 1) {
                    dfs(row, col, grid, cnt);
                    maxArea = max(maxArea,cnt);
                    cnt=0;
                }
            }
        }
        return maxArea;
    }

    void dfs(int row, int col, vector<vector<int>>& grid, int& cnt) {
        if (row < 0 || row >= grid.size() || col < 0 || col >= grid[row].size()) return;

        if (grid[row][col] == 0 || grid[row][col] == '#') {
            return;
        }

        grid[row][col] = '#';
        cnt++;
        dfs(row+1, col, grid, cnt);
        dfs(row-1,col,grid,cnt);
        dfs(row, col+1 , grid, cnt);
        dfs(row, col-1, grid, cnt);
        
    }
};
