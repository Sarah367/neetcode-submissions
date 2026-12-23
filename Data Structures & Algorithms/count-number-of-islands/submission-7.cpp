class Solution {
public:
    int numIslands(vector<vector<char>>& grid) {
        int numIslands = 0;

        for (int row = 0; row < grid.size(); row++) {
            for (int col = 0; col < grid[row].size(); col++) {
                if (grid[row][col] == '1') {
                    dfs(row, col, grid);
                    numIslands++;
                }
            }
        }

        return numIslands;
    }

    void dfs(int row, int col, vector<vector<char>>& grid) {
        if (row < 0 || row >= grid.size() || col < 0 || col >= grid[row].size()) return;

        if (grid[row][col] == '0' || grid[row][col] == '#') {
            return;
        }

        grid[row][col] = '#';
        dfs(row+1, col, grid);
        dfs(row-1, col, grid);
        dfs(row, col+1, grid);
        dfs(row, col-1, grid);
        
    }
};
