class Solution {
public:
    void islandsAndTreasure(vector<vector<int>>& grid) {
        queue<pair<int,int>> q;
        int distance = 0;
        for (int rows = 0; rows < grid.size(); rows++) {
            for (int cols = 0; cols < grid[rows].size(); cols++) {
                if (grid[rows][cols] == 0) {
                    q.push({rows,cols});
                }
            }
        }

        bfs(grid, q, distance);

        
    }

    void bfs(vector<vector<int>>& grid, queue<pair<int,int>>& q, int& distance) {
        
        while (!q.empty()) {
            int length = q.size();

            for (int i = 0; i < length; i++) {
                pair<int,int> curr = q.front();
                q.pop();
                int row = curr.first;
                int col = curr.second;

                if (row-1 >= 0 && grid[row-1][col] == INT_MAX) {
                    grid[row-1][col] = grid[row][col]+1;
                    q.push({row-1, col});
                }

                if (row+1 < grid.size() && grid[row+1][col] == INT_MAX) {
                    grid[row+1][col] = grid[row][col]+1;
                    q.push({row+1, col});
                }

                if (col-1 >= 0 && grid[row][col-1] == INT_MAX) {
                    grid[row][col-1] = grid[row][col]+1;
                    q.push({row, col-1});
                }

                if (col +1 < grid[row].size() && grid[row][col+1] == INT_MAX) {
                    grid[row][col+1] = grid[row][col]+1;
                    q.push({row, col+1});
                }


            }
            


        }
    }
};
