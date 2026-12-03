class Solution {
// struct pairing {
//     int row = 0;
//     int col = 0;
// };
public:
    int orangesRotting(vector<vector<int>>& grid) {
        int minutes = 0;
        queue<pair<int,int>> q;

        for (int rows = 0; rows < grid.size(); rows++) {
            for (int cols = 0; cols < grid[rows].size(); cols++) {
                if (grid[rows][cols] == 2) {
                    q.push({rows,cols});
                }
            }
        }

        bfs(grid, q, minutes);
        for (int rows = 0; rows < grid.size(); rows++) {
            for (int cols = 0; cols < grid[rows].size(); cols++) {
                if (grid[rows][cols]== 1) return -1;
            }
        }

        return minutes;
    }   

    void bfs(vector<vector<int>>& grid, queue<pair<int,int>>& q, int& minutes) {


        while (!q.empty()) {
            int length = q.size();

            for (int i = 0; i < length; i++) {
                pair<int,int> curr = q.front();
                q.pop();
                int row = curr.first;
                int col = curr.second;
                
                if (row-1 >= 0 && grid[row-1][col] == 1) {
                    grid[row-1][col] = 2;
                    q.push({row-1, col});
                }
                if (row+1 < grid.size() && grid[row+1][col] == 1) {
                    grid[row+1][col] = 2;
                    q.push({row+1, col});
                }

                if (col-1 >= 0 && grid[row][col-1] == 1) {
                    grid[row][col-1]=2;
                    q.push({row, col-1});
                }

                if (col+1 < grid[row].size() && grid[row][col+1] == 1) {
                    grid[row][col+1]=2;
                    q.push({row, col+1});
                }
            }
            
            
            if (!q.empty()) {
                minutes++;
            }
        }



    }


};
