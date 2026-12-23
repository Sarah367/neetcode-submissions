class Solution {
public:
    int minCostConnectPoints(vector<vector<int>>& points) {
        unordered_map<int, vector<pair<int,int>>> adj;
        for (int i = 0; i < points.size(); i++) {
            int x1 = points[i][0];
            int y1 = points[i][1];
            for (int j = i+1; j < points.size(); j++) {
                int x2 = points[j][0];
                int y2 = points[j][1];
                int matDistance = abs(x1-x2) + abs(y1-y2);
                adj[i].push_back({matDistance, j});
                adj[j].push_back({matDistance, i});
            }
        }

        unordered_set<int> visited;
        priority_queue<pair<int,int>, vector<pair<int,int>>, greater<pair<int,int>>> minHeap;
        minHeap.push({0, 0});
        // cost, node
        int minCost = 0;
        while (!minHeap.empty()) {
            pair<int,int> curr = minHeap.top();
            minHeap.pop();

            int w1 = curr.first;
            int n1 = curr.second;
            if (visited.count(n1) > 0) {
                continue;
            }

            visited.insert(n1);
            minCost += w1;
            for (pair<int,int> neighbor : adj[n1]) {
                int w2 = neighbor.first;
                int n2 = neighbor.second;
                if (visited.count(n2) == 0) {
                    minHeap.push({w2, n2});
                }
            }
        }

        return minCost;

    }
};
