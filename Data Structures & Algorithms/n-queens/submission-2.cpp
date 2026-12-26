class Solution {
public:
    vector<vector<string>> solveNQueens(int n) {
        vector<vector<string>> res;

        vector<pair<int,int>> dirs = {
            {-1, 0},
            {1, 0},
            {0, -1},
            {0, 1},
            {-1, -1},
            {-1, 1},
            {1, -1},
            {1, 1}
        };

        vector<vector<string>> board(n, vector<string>(n, "."));
        vector<string> currRes;
        for (int i = 0; i < n; i++) {
            string res = "";
            for (int j = 0; j < n; j++) {
                res += ".";
            }
            currRes.push_back(res);
        }
        for (int i = 0; i < n; i++) {
            helper(0, res, currRes, i, 0, board, n, dirs);
        }

        return res;
    }

    bool helper(int queens, vector<vector<string>>& res, vector<string> currRes, int row, int col, vector<vector<string>> board, int n, vector<pair<int,int>>& dirs) {
        if (row < 0 || row >= board.size() || col < 0 || col >= board[row].size()) return false;
        
        if (board[row][col] == "#") {
            return false;
        }
        
        // place a queen and then put "#" or some sort of marker to indicate that another queen cannot be placed in the horizontal, vertical, or diagonal positions
        board[row][col] = "Q";
        currRes[row][col] = 'Q';
        //currRes.insert(currRes.begin() + col, "Q");
        queens++;

        if (queens == n) {
            res.push_back(currRes);
            return true;
        }

        for (const auto& [dr, dc] : dirs) {
            int r = row + dr;
            int c = col + dc;

            while (r >= 0 && r < board.size() && c >=0 && c < board[row].size()) {
                board[r][c] = "#";
                r += dr;
                c += dc;
            }
        }
        // look at every column to the right after and see if any are all marked, then return false.
        int cnt = 0;
        for (int i = col+1; i < n; i++) {
            cnt = 0;
            for (int j = 0; j < n; j++) {
                if (board[j][i] == "#") {
                    cnt++;
                }
            }
            if (cnt == n) return false;
        }

       
        // recursive calculate
        for (int i = 0; i < n; i++) {
            if (board[i][col+1] != "#") {
                helper(queens, res, currRes, i, col+1, board, n, dirs);
            }
        }
        

        return false;
    }
};
