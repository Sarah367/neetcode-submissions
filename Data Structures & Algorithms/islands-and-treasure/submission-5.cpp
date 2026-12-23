class Solution {
public:
    void islandsAndTreasure(vector<vector<int>>& grid) {
        queue<pair<int,int>> q;

        for (int rows = 0; rows < grid.size(); rows++) {
            for (int cols = 0; cols < grid[rows].size(); cols++) {
                if (grid[rows][cols] == 0) {
                    q.push({rows,cols});
                }
            }
        }
        vector<vector<bool>> visited;
        for (vector<int> g : grid) {
            vector<bool> res;
            for (int num : g) {
                res.push_back(false);
            }
            visited.push_back(res);
        }
        bfs(grid, q, visited);

    }

    void bfs(vector<vector<int>>& grid, queue<pair<int,int>>& q, vector<vector<bool>>& visited) {
        while (!q.empty()) {
            int length = q.size();

            for (int i = 0; i < length; i++) {
                pair<int,int> curr = q.front();
                q.pop();

                int row = curr.first;
                int col = curr.second;

                if (row-1 >= 0 && grid[row-1][col] == INT_MAX && visited[row-1][col] == false) {
                    grid[row-1][col] = grid[row][col] +1;
                    q.push({row-1, col});
                }

                if (row+1 < grid.size() && grid[row+1][col] == INT_MAX && visited[row+1][col] == false) {
                    grid[row+1][col] = grid[row][col]+1;
                    q.push({row+1, col});
                }

                if (col-1 >= 0 && grid[row][col-1] == INT_MAX && visited[row][col-1] == false) {
                    grid[row][col-1] = grid[row][col] + 1;
                    q.push({row, col-1});
                }

                if (col+1 < grid[row].size() && grid[row][col+1] == INT_MAX && visited[row][col+1] == false) {
                    grid[row][col+1] = grid[row][col]+1;
                    q.push({row, col+1});
                }

            }

        }
    }
};
