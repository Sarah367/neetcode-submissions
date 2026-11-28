class Solution {
    int directions[4][2] = {{1, 0}, {-1, 0},
                            {0, 1}, {0, -1}};
public:
    int orangesRotting(vector<vector<int>>& grid) {
        int minutes = 0;
        queue<pair<int,int>> oranges;
        for (int rows = 0; rows < grid.size(); rows++) {
            for (int cols = 0; cols < grid[rows].size(); cols++) {
                if (grid[rows][cols] == 2) {
                    oranges.push({rows, cols});
                }
               
            }
            
        }
        bfs(grid, minutes, oranges); 
        for (int rows = 0; rows < grid.size(); rows++) {
            for (int cols = 0; cols < grid[rows].size(); cols++) {
                if (grid[rows][cols] == 1) {
                    return -1;
                }
            }
        }

        return minutes;
    }

    void bfs(vector<vector<int>>& grid, int& minutes, queue<pair<int,int>>& oranges) {

        while (!oranges.empty()) {
            int length = oranges.size();
            
            for (int j = 0; j < length; j++) {
                auto node = oranges.front();
                oranges.pop();
                int row = node.first;
                int col = node.second;
                for (int i = 0; i < 4; i++) {
                int nr = row + directions[i][0];
                int nc = col + directions[i][1];
                    if (nr >= 0 && nc >= 0 && nr < grid.size() && nc < grid[0].size() && grid[nr][nc] == 1) {
                        grid[nr][nc] = 2;
                        oranges.push({nr,nc});       
                    }
                }
            }
            
            if (!oranges.empty()) {
                minutes++;
            }
    
       
        }

    }
};
