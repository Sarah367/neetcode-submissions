class Solution {
public:
    vector<vector<string>> solveNQueens(int n) {
        vector<vector<string>> res;
        vector<string> currRes;
        for (int i = 0; i < n; i++) {
            string res = "";
            for (int j = 0; j < n; j++) {
                res += ".";
            }
            currRes.push_back(res);
        }

        unordered_set<int> rows;
        unordered_set<int> posDiag;
        unordered_set<int> negDiag;

        helper(0, n, res, currRes, rows, posDiag, negDiag);

        return res;
    }

    void helper(int col, int n, vector<vector<string>>& res, vector<string>& currRes, unordered_set<int>& rows, unordered_set<int>& posDiag, unordered_set<int>& negDiag) {        
        
        if (col == n) {
            res.push_back(currRes);
            return;
        }

        for (int row = 0; row < n; row++) {
            if (rows.count(row) || posDiag.count(row+col) || negDiag.count(row-col)) {
                continue;
            }
        
            rows.insert(row);
            posDiag.insert(row+col);
            negDiag.insert(row-col);

            currRes[row][col] = 'Q';

            helper(col+1, n, res, currRes, rows, posDiag, negDiag);

            rows.erase(row);
            posDiag.erase(row+col);
            negDiag.erase(row-col);

            currRes[row][col] = '.';
        }
        

        return;

    }
};
