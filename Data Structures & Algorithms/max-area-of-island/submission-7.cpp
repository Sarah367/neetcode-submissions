class Solution {
public:
    int maxAreaOfIsland(vector<vector<int>>& grid) {
        int cnt = 0;
        int maxArea = 0;
        for (int rows = 0; rows < grid.size(); rows++) {
            for (int cols = 0; cols < grid[rows].size(); cols++) {
                if (grid[rows][cols] == 1) {
                    dfs(grid, rows,cols, cnt);
                    cout << "CNT: " << cnt << endl;
                    maxArea = max(maxArea, cnt);
                    cnt = 0;
                }
            }
        }

        return maxArea;
    }

    void dfs(vector<vector<int>>& grid, int rows, int cols, int& cnt) {
        if (rows < 0 || rows >= grid.size() || cols < 0 || cols >= grid[rows].size()) {
            return;
        }

        if (grid[rows][cols] == 0 || grid[rows][cols] == '#') {
            return;
        }

        grid[rows][cols] = '#';
        cnt++;
        //cout << "CNT: " << cnt << endl;

        dfs(grid, rows+1, cols, cnt);
        dfs(grid, rows-1, cols, cnt);
        dfs(grid, rows, cols+1, cnt);
        dfs(grid, rows, cols-1, cnt);

    }
};
