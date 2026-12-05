class Solution {
public:
    int numIslands(vector<vector<char>>& grid) {
        int islands = 0;

        for (int rows = 0; rows < grid.size(); rows++) {
            for (int cols = 0; cols < grid[rows].size(); cols++) {
                if (grid[rows][cols] == '1') {
                    dfs(grid, rows, cols);
                    islands++;
                }
            }
        }


        return islands;
    }

    void dfs(vector<vector<char>>& grid, int rows, int cols) {
        if (rows < 0 || rows >= grid.size() || cols < 0 || cols >= grid[rows].size()) {
            return;
        }

        if (grid[rows][cols] == '0' || grid[rows][cols] == '#') {
            return;
        }

        grid[rows][cols] = '#';

        dfs(grid, rows+1, cols);
        dfs(grid, rows-1, cols);
        dfs(grid, rows, cols+1);
        dfs(grid, rows, cols-1);


    }
};
