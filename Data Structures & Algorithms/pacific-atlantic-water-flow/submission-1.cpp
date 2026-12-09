class Solution {
public:
    vector<vector<int>> pacificAtlantic(vector<vector<int>>& heights) {
        
        queue<pair<int,int>> qPacific;
        queue<pair<int,int>> qAtlantic;

        vector<vector<bool>> pacific;

        for (auto& height : heights) {
            vector<bool> res;
            for (int h : height) {
                res.push_back(false);
            }
            pacific.push_back(res);
        }

        vector<vector<bool>> atlantic;

        for (auto& height : heights) {
            vector<bool> res;
            for (int h : height) {
                res.push_back(false);
            }
            atlantic.push_back(res);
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

        vector<vector<int>> res;
        
        for (int rows = 0; rows < heights.size(); rows++) {
            for (int cols = 0; cols < heights[rows].size(); cols++) {
                if (atlantic[rows][cols] == true && pacific[rows][cols] == true) {
                    res.push_back({rows,cols});
                }
            }
        }


        return res;

    }

    void bfs(vector<vector<int>>& heights, queue<pair<int,int>>& q, vector<vector<bool>>& b) {

        while (!q.empty()) {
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
};
