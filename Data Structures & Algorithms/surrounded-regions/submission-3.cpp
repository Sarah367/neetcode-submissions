class Solution {
public:
    void solve(vector<vector<char>>& board) {
        queue<pair<int,int>> q;
        for (int rows = 0; rows < board.size(); rows++) {
            for (int cols = 0; cols < board[rows].size(); cols++) {
                if ((rows == 0 || cols == board[rows].size()-1 || rows == board.size()-1 || cols == 0) && board[rows][cols] == 'O') {
                    board[rows][cols] = '#';
                    q.push({rows, cols});
                }
            }
        }

        bfs(board, q);

        for (int rows = 0; rows < board.size(); rows++) {
            for (int cols = 0; cols < board[rows].size(); cols++) {
                if (board[rows][cols] == '#') {
                    board[rows][cols] = 'O';
                    continue;
                } else if (board[rows][cols] == 'O') {
                    board[rows][cols] = 'X';
                }
            }
        }


    }

    void bfs(vector<vector<char>>& board, queue<pair<int,int>>& q) {

        while (!q.empty()) {
            int length = q.size();

            for (int i = 0; i < length; i++) {
                pair<int,int> curr = q.front();
                q.pop();

                int row = curr.first;
                int col = curr.second;

                if (row-1 >= 0 && board[row-1][col] == 'O') {
                    board[row-1][col] = '#';
                    q.push({row-1, col});
                }

                if (row+1 < board.size() && board[row+1][col] == 'O') {
                    board[row+1][col] = '#';
                    q.push({row+1, col});
                }

                if (col-1 >= 0 && board[row][col-1] == 'O') {
                    board[row][col-1] = '#';
                    q.push({row, col-1});
                }

                if (col +1 < board[row].size() && board[row][col+1] == 'O') {
                    board[row][col+1] = '#';
                    q.push({row, col+1});
                }


            }
        }
    }
};
