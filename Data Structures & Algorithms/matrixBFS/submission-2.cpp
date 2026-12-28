class Solution {
public:
    int shortestPath(vector<vector<int>>& grid) {
        queue<pair<int,int>> q;
        vector<vector<bool>> visited; 
        for (auto& g : grid) {
            vector<bool> res;
            for (int num : g) {
                res.push_back(false);
            } 
            visited.push_back(res);
        }
        if (grid[0][0] == 1) {
            return -1;
        }
        q.push({0,0}); 
        visited[0][0] = true;
        int cnt = 0;
        int fullRow = grid.size();
        int fullCol = grid[0].size();
        return bfs(q, grid, visited, cnt, fullRow, fullCol);
    }

    int bfs(queue<pair<int,int>>& q, vector<vector<int>>& grid, vector<vector<bool>>& visited, int& cnt, int& fullRow, int& fullCol) {
        while (!q.empty()) {
            int length = q.size();

            for (int i = 0; i < length; i++) {
                pair<int,int> curr = q.front();
                q.pop();

                int row = curr.first;
                int col = curr.second;

                visited[row][col] = true;

                if (row == fullRow-1 && col == fullCol-1) {
                    return cnt;
                }

                if (row - 1 >= 0 && grid[row-1][col] == 0 && visited[row-1][col] == false) {
                    visited[row-1][col] = true;
                    q.push({row-1,col});
                }

                if (row + 1 < grid.size() && grid[row+1][col] == 0 && visited[row+1][col] == false) {
                    visited[row+1][col] = true;
                    q.push({row+1, col});
                }

                if (col-1 >= 0 && grid[row][col-1] == 0 && visited[row][col-1] == false) {
                    visited[row][col-1] = true;
                    q.push({row, col-1});
                }

                if (col+1 < grid[row].size() && grid[row][col+1] == 0 && visited[row][col+1] == false) {
                    visited[row][col+1] = true;
                    q.push({row, col+1});
                }


            }
            cnt++;
            
            
        }
        return -1;
    }
};
