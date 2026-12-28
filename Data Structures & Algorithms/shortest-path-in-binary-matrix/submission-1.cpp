class Solution {
public:
    int shortestPathBinaryMatrix(vector<vector<int>>& grid) {
        queue<pair<int,int>> q;

        q.push({0,0});

        vector<vector<bool>> visited;
        for (auto& g : grid) {
            vector<bool> res;

            for (int n : g) {
                res.push_back(false);
            }
            visited.push_back(res);
        }
        if (grid[0][0] == 1) {
            return -1;
        }
        int length = 1;
        visited[0][0] = true;
        int fullRow = grid.size();
        int fullCol = grid[0].size();
        return bfs(q, grid, visited, fullRow, fullCol, length);

    }

    int bfs(queue<pair<int,int>>& q, vector<vector<int>>& grid, vector<vector<bool>>& visited, int& fullRow, int& fullCol, int& length) {

        while (!q.empty()) {
            int l = q.size();

            for (int i = 0; i < l; i++) {
                pair<int,int> curr = q.front();
                q.pop();

                int row = curr.first;
                int col = curr.second;

                if (row == fullRow-1 && col == fullCol-1) {
                    return length;
                }

                int dirs[8][2] = {
                    {row+1, col},
                    {row-1, col},
                    {row, col-1},
                    {row, col+1},
                    {row+1, col+1},
                    {row-1, col-1},
                    {row+1, col-1},
                    {row-1, col+1}
                };

                for (int j = 0; j < 8; j++) {
                    int newRow = dirs[j][0], newCol = dirs[j][1];

                    if (newRow < 0 || newRow >= fullRow || newCol < 0 || newCol >= fullCol || visited[newRow][newCol] == true || grid[newRow][newCol] == 1) {
                        continue;
                    }

                    q.push({newRow, newCol});
                    visited[newRow][newCol] = true;
                }
            }
            length++;
            
        }
        return -1;
        
    }
    
};