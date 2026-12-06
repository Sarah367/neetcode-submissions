class Solution {
public:
    vector<vector<int>> pacificAtlantic(vector<vector<int>>& heights) {
        queue<pair<int,int>> qPacific;
        queue<pair<int,int>> qAtlantic;
        vector<vector<int>> res;
        int ROWS = heights.size();
        int COLS = heights[0].size();

        vector<vector<bool>> pacific;

        for (int r = 0; r < ROWS; r++) {
            vector<bool> row;
            for (int c = 0; c < COLS; c++) {
                row.push_back(false);
            }
            pacific.push_back(row);
        }

        vector<vector<bool>> atlantic;

        for (int r = 0; r < ROWS; r++) {
            vector<bool> row;
            for (int c = 0; c < COLS; c++) {
                row.push_back(false);
            }
            atlantic.push_back(row);
        }

        for (int rows = 0; rows < heights.size(); rows++) {
            for (int cols = 0; cols < heights[rows].size(); cols++) {
                if (rows == 0 || cols == 0) {
                    pacific[rows][cols] = true;
                    qPacific.push({rows,cols});
                }
                if (rows == heights.size()-1 || cols == heights[rows].size()-1) {
                    atlantic[rows][cols] = true;
                    qAtlantic.push({rows,cols});
                }
            }
        }

        bfs(heights, qPacific, pacific);

        bfs(heights, qAtlantic, atlantic);

        for (int rows = 0; rows < heights.size(); rows++) {
            for (int cols = 0; cols < heights[rows].size(); cols++) {
                if (pacific[rows][cols] == true && atlantic[rows][cols] == true) {
                    res.push_back({rows,cols});
                }
            }
        }
   
        return res;


    }

    void bfs(vector<vector<int>>& heights, queue<pair<int,int>>& q, vector<vector<bool>>& b) {

        while (!q.empty()) {

            int length = q.size();

            for (int i = 0; i < length; i++) {

                pair<int,int> curr = q.front();
                q.pop();

                int row = curr.first;
                int col = curr.second;

                if (row-1 >= 0 && heights[row-1][col] >= heights[row][col] && b[row-1][col] == false) {
                    b[row-1][col] = true;
                    q.push({row-1, col});
                }

                if (row+1 < heights.size() && heights[row+1][col] >= heights[row][col] && b[row+1][col] == false) {
                    b[row+1][col] = true;
                    q.push({row+1, col});
                }

                if (col-1 >= 0 && heights[row][col-1] >= heights[row][col] && b[row][col-1] == false) {
                    b[row][col-1] = true;
                    q.push({row, col-1});
                }

                if (col+1 < heights[row].size() && heights[row][col+1] >= heights[row][col] && b[row][col+1] == false) {
                    b[row][col+1] = true;
                    q.push({row, col+1});
                }

                

            }

        }

       
    }
};
