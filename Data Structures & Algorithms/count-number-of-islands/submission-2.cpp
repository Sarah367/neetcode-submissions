class Solution {
public:
    int numIslands(vector<vector<char>>& grid) {

        int islands = 0;
        for (int rows = 0; rows < grid.size(); rows++) {
            for (int cols = 0; cols < grid[rows].size(); cols++) {
                if (grid[rows][cols] == '1') {
                    islands++;
                    helper(grid, rows, cols);
                } 
            }
        }

        return islands;

    }

    void helper(vector<vector<char>>& grid, int rows, int cols) {
        if (rows < 0 || rows >= grid.size() || cols < 0 || cols >= grid[rows].size()) return;

        if (grid[rows][cols] == '#' || grid[rows][cols] == '0') {
            return;
        }

        grid[rows][cols] = '#';

        helper(grid, rows+1, cols);
        helper(grid, rows-1, cols);
        helper(grid, rows, cols+1);
        helper(grid, rows, cols-1);

    }
};
