class Solution {
public:
    bool exist(vector<vector<char>>& board, string word) {
        
        for (int rows = 0; rows < board.size(); rows++) {
            for (int cols = 0; cols < board[rows].size(); cols++) {
                if (board[rows][cols] == word[0]) {
                    if (dfs(board, word, rows, cols, 0)) {
                        return true;
                    }
                }
            }
        }

        return false;

    }

    bool dfs(vector<vector<char>>& board, string& word, int row, int col, int i) {
        if (i == word.size()) {
            return true;
        }
        if (row < 0 || row >= board.size() || col < 0 || col >= board[row].size()) return false;

        if (board[row][col] != word[i]) {
            return false;
        }

        char temp = board[row][col];
        board[row][col] = '#';

        bool found = dfs(board, word, row+1, col, i+1) || dfs(board, word, row-1, col, i+1) || dfs(board, word, row, col+1, i+1) || dfs(board,word, row,col-1,i+1);
        
        board[row][col] = temp;

        return found;
    }
};
