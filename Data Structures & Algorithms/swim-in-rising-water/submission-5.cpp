class Solution {
public:
    int swimInWater(vector<vector<int>>& grid) {
        // {cost, {row, col}}
        priority_queue<pair<int, pair<int,int>>, vector<pair<int,pair<int,int>>>, greater<pair<int,pair<int,int>>>> minHeap;
        
        minHeap.push({grid[0][0], {0,0}});
        vector<vector<bool>> visited;
        for (vector<int> g : grid) {
            vector<bool> res;
            for (int num : g) {
                res.push_back(false);
            }
            visited.push_back(res);
        } 
        
        while (!minHeap.empty()) {
            pair<int,pair<int,int>> curr = minHeap.top();
            minHeap.pop();

            int w1 = curr.first;
            int row = curr.second.first;
            int col = curr.second.second;

            if (grid[grid.size()-1][grid[row].size()-1] == grid[row][col]) {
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
                minHeap.push({max(grid[row+1][col], w1), {row+1,col}});
            }

            if (col-1 >= 0 && visited[row][col-1] == false) {
                minHeap.push({max(grid[row][col-1], w1), {row,col-1}});
            }

            if (col+1 < grid[row].size() && visited[row][col+1] == false) {
                minHeap.push({max(grid[row][col+1], w1), {row, col+1}});
            }



        }

        return -1;

    


    }
};
