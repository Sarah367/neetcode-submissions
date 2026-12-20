class Solution {
public:
    int numIslands(vector<vector<char>>& grid) {
        int islands = 0;

        for (int rows = 0; rows < grid.size(); rows++) {
            for (int cols = 0; cols < grid[rows].size(); cols++) {
                if (grid[rows][cols] == '1') {
                    dfs(rows, cols, grid);
                    islands++;
                }        
            }
        }

        return islands;

    }

    void dfs(int rows, int cols, vector<vector<char>>& grid) {
        if (rows < 0 || rows >= grid.size() || cols < 0 || cols >= grid[rows].size()) {
            return;
        }

        if (grid[rows][cols] == '0' || grid[rows][cols] == '#') {
            return;
        }

        grid[rows][cols] = '#';

        dfs(rows+1, cols, grid);
        dfs(rows-1, cols, grid);
        dfs(rows, cols+1, grid);
        dfs(rows, cols-1, grid);
        
    }
};
