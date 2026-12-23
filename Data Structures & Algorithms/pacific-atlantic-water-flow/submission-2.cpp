class Solution {
public:
    vector<vector<int>> pacificAtlantic(vector<vector<int>>& heights) {
        vector<vector<bool>> atlantic;

        vector<vector<bool>> pacific;
        for (vector<int> h : heights) {
            vector<bool> res;
            for (int num : h) {
                res.push_back(false);
            }
            atlantic.push_back(res);
            pacific.push_back(res);
        }
        queue<pair<int,int>> atlanticOcean;
        queue<pair<int,int>> pacificOcean; 
        int rowsTotal = heights.size()-1;
        int colsTotal = heights[0].size()-1;
        for (int rows = 0; rows < heights.size(); rows++) {
            for (int cols = 0; cols < heights[rows].size(); cols++) {
                if (rows == 0 || cols == 0) {
                    pacificOcean.push({rows,cols});
                    pacific[rows][cols]=true;
                }

                if (rows == rowsTotal || cols == colsTotal) {
                    atlanticOcean.push({rows,cols});
                    atlantic[rows][cols] = true;
                }
            }
        }

        bfs(atlanticOcean, atlantic, heights);
        bfs(pacificOcean, pacific, heights);
        vector<vector<int>> res;
        for (int rows = 0; rows < heights.size(); rows++) {
            for (int cols = 0; cols < heights[rows].size(); cols++) {
                if (pacific[rows][cols] == true && atlantic[rows][cols] == true) {
                    res.push_back({rows,cols});
                }
            }
        }

        return res;
    }

    void bfs(queue<pair<int,int>>& q, vector<vector<bool>>& b, vector<vector<int>>& heights) {
        
        while (!q.empty()) {
            pair<int,int> curr = q.front();
            q.pop();

            int row = curr.first;
            int col = curr.second;

            if (row-1 >= 0 && heights[row-1][col] >= heights[row][col] && b[row-1][col] == false) {
                b[row-1][col] = true;
                q.push({row-1, col});
            }

            if (row+1 < heights.size() && heights[row+1][col] >= heights[row][col] && b[row+1][col] == false)  {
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
};
