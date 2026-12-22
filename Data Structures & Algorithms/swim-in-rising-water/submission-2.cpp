class Solution {
public:
    int swimInWater(vector<vector<int>>& grid) {
        unordered_map<int, vector<int>> adj;
        
        priority_queue<pair<int, pair<int,int>>, vector<pair<int, pair<int,int>>>, greater<pair<int, pair<int,int>>>> minHeap;
        vector<vector<bool>> visited;
        for (vector<int> g : grid) {
            vector<bool> pushVals;
            for (int n : g) {
                pushVals.push_back(false);
            }
            visited.push_back(pushVals);
        }

        minHeap.push({grid[0][0], {0, 0}});
        int rows = grid.size()-1;
        int cols = grid[rows].size()-1;
        while (!minHeap.empty()) {
            pair<int, pair<int,int>> curr = minHeap.top();
            minHeap.pop();
            int w1 = curr.first;
            int row = curr.second.first;
            int col = curr.second.second;

            if (grid[rows][cols] == grid[row][col]) {
                return w1;
            }

            if (visited[row][col] == true) {
                continue;
            }
            visited[row][col] = true;
            
            if (row-1 >= 0 && visited[row-1][col] == false) {
                minHeap.push({max(grid[row-1][col], w1), {row-1, col}});
            }
            if (row+1 < grid.size() && visited[row+1][col] == false) {
                minHeap.push({max(grid[row+1][col], w1), {row+1, col}});
            }

            if (col-1 >= 0 && visited[row][col-1] == false) {
                minHeap.push({max(grid[row][col-1], w1), {row,col-1}});

            }
            if (col+1 < grid[rows].size() && visited[row][col+1] == false) {
                minHeap.push({max(grid[row][col+1], w1), {row, col+1}});
            }
        }
        return 0;
    }
   
};
