class Solution {
public:
    int maxAreaOfIsland(vector<vector<int>>& grid) {
        int cnt = 0;
        int maxArea = 0;
        for (int rows = 0; rows < grid.size(); rows++) {
            for (int cols = 0; cols < grid[rows].size(); cols++) {
                if (grid[rows][cols] == 1) {
                    helper(grid, rows, cols, cnt);
                    maxArea = max(maxArea, cnt);
                    cnt=0;
                } 
            }
        }

        return maxArea;
    }

    void helper(vector<vector<int>>& grid, int rows, int cols, int& cnt) {
        if (rows < 0 || rows >= grid.size() || cols >= grid[rows].size() || cols < 0 ) return;

        if (grid[rows][cols] == 0 || grid[rows][cols] == '#') {
            return;
        }



        grid[rows][cols] = '#';
        cnt++;

        helper(grid, rows-1, cols, cnt);
        helper(grid, rows+1, cols, cnt);
        helper(grid, rows, cols-1, cnt);
        helper(grid, rows, cols+1, cnt);



    }
    
};
