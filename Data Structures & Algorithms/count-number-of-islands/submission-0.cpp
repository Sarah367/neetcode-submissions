class Solution {
public:
    int numIslands(vector<vector<char>>& grid) {
        int numIslands = 0;
        for (int rows = 0; rows < grid.size(); rows++) {
            for (int cols = 0; cols < grid[rows].size(); cols++) {
                if (grid[rows][cols] == '1') numIslands++;
                helper(grid, rows, cols);
            }
        }

        return numIslands;

    }

    void helper(vector<vector<char>>& grid, int rows, int cols) {
        if (rows < 0 || rows >= grid.size() || cols >= grid[rows].size() || cols < 0 ) return;

        if (grid[rows][cols] == '0' || grid[rows][cols] == '#') {
            return;
        }



        grid[rows][cols] = '#';

        helper(grid, rows-1, cols);
        helper(grid, rows+1, cols);
        helper(grid, rows, cols-1);
        helper(grid, rows, cols+1);



    }
};
