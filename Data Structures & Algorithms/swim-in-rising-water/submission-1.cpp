class Solution {
public:
    int swimInWater(vector<vector<int>>& grid) {
        
        
        priority_queue<pair<int, pair<int,int>>, vector<pair<int,pair<int,int>>>, greater<pair<int,pair<int,int>>>> minHeap;
        vector<vector<bool>> visited;
        for (vector<int> g : grid) {
            vector<bool> v;
            for (int i : g) {
                v.push_back(false);
            }
            visited.push_back(v);
        }

        minHeap.push({grid[0][0], {0,0}});
        int rows = grid.size()-1;
        int cols = grid[rows].size()-1;
        while (!minHeap.empty()) {
            pair<int,pair<int,int>> curr = minHeap.top();
            minHeap.pop();

            int cost = curr.first;
            int row = curr.second.first;
            int col = curr.second.second;

            if (row == rows && col == cols) {
                return cost;
            }

            if (visited[row][col] == true) {
                continue;
            }
            visited[row][col] = true;

            // explore its neighbors
            if (row-1 >= 0 && visited[row-1][col] == false) {
                minHeap.push({max(cost, grid[row-1][col]), {row-1, col}});
            }

            if (row+1 < grid.size() && visited[row+1][col] == false) {
                minHeap.push({max(cost, grid[row+1][col]), {row+1, col}});
            }

            if (col-1 >= 0 && visited[row][col-1] == false) {
                minHeap.push({max(cost, grid[row][col-1]), {row, col-1}});
            }

            if (col+1 < grid[row].size() && visited[row][col+1] == false) {
                minHeap.push({max(cost, grid[row][col+1]), {row,col+1}});
            }


        }
        return -1;
    }
};
