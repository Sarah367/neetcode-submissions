class Solution {
public:
    void solve(vector<vector<char>>& board) {
        queue<pair<int,int>> q;
        vector<vector<bool>> visited;
        for (vector<char> b : board) {
            vector<bool> res;
            for (char c : b) {
                res.push_back(false);
            }
            visited.push_back(res);
        }
        int totalRows = board.size()-1;
        int totalCols = board[0].size()-1;
        for (int rows = 0; rows < board.size(); rows++) {
            for (int cols = 0; cols < board[rows].size(); cols++) {
                if ((rows == 0 || cols == 0 || rows == totalRows || cols == totalCols) && board[rows][cols] == 'O') {
                    q.push({rows,cols});
                    visited[rows][cols] = true;
                }
            }
        }

        bfs(board, q, visited);

        for (int rows = 0; rows < board.size(); rows++) {
            for (int cols = 0; cols < board[rows].size(); cols++) {
                if (board[rows][cols] == 'O' && visited[rows][cols] == false) {
                    board[rows][cols] = 'X';
                }
            }
        }

    }
    void bfs(vector<vector<char>>& board, queue<pair<int,int>>& q, vector<vector<bool>>& visited) {
        while (!q.empty()) {
            pair<int,int> curr = q.front();
            q.pop();

            int row = curr.first;
            int col = curr.second;

            if (row-1 >= 0 && board[row-1][col] == 'O' && visited[row-1][col] == false) {
                visited[row-1][col] = true;
                q.push({row-1, col});
            }
            if (row+1 < board.size() && board[row+1][col] == 'O' && visited[row+1][col] == false) {
                visited[row+1][col] = true;
                q.push({row+1, col});
            }
            if (col-1 >= 0 && board[row][col-1] == 'O' && visited[row][col-1] == false) {
                visited[row][col-1] = true;
                q.push({row,col-1});
            }
            if (col+1 < board[row].size() && board[row][col+1] == 'O' && visited[row][col+1] == false) {
                visited[row][col+1] = true;
                q.push({row, col+1});
            }
        }

    }
};
