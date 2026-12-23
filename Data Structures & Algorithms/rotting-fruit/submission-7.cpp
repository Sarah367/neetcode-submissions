class Solution {
public:
    int orangesRotting(vector<vector<int>>& grid) {
        queue<pair<int,int>> q;
        for (int rows = 0; rows < grid.size(); rows++) {
            for (int cols = 0; cols < grid[rows].size(); cols++) {
                if (grid[rows][cols] == 2) {
                    q.push({rows,cols});
                }
            }
        }
        int minutes = 0;
        bfs(q, grid, minutes);

        for (int rows = 0; rows < grid.size(); rows++) {
            for (int cols = 0; cols < grid[rows].size(); cols++) {
                if (grid[rows][cols] == 1) {
                    return -1;
                }
            }
        }
        return minutes;
    }

    void bfs(queue<pair<int,int>>& q, vector<vector<int>>& grid, int& minutes) {

        while (!q.empty()) {
            int length = q.size();
            
            for (int i = 0; i < length; i++) {
                pair<int,int> curr = q.front();
                q.pop();

                int row = curr.first;
                int col = curr.second;
                
                if (row-1 >= 0 && grid[row-1][col] == 1) {
                    grid[row-1][col]=2;
                    q.push({row-1,col});
                }

                if (row+1 < grid.size() && grid[row+1][col] == 1) {
                    grid[row+1][col] = 2;
                    q.push({row+1, col});
                }
                if (col-1 >= 0 && grid[row][col-1] == 1) {
                    grid[row][col-1] = 2;
                    q.push({row, col-1});
                }

                if (col+1 < grid[row].size() && grid[row][col+1] == 1) {
                    grid[row][col+1] = 2;
                    q.push({row, col+1});
                }
                
            }
            if (!q.empty()) {
                minutes++;
            }

            
        }
    }
};
