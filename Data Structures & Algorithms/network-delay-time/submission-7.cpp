class Solution {
public:
    int networkDelayTime(vector<vector<int>>& times, int n, int k) {
        unordered_map<int, vector<pair<int,int>>> adj;

        for (vector<int> time : times) {
            int n1 = time[0];
            int n2 = time[1];
            int w1 = time[2];
            adj[n1].push_back({w1, n2});
        }

        unordered_map<int,int> visited;
        priority_queue<pair<int,int>, vector<pair<int,int>>, greater<pair<int,int>>> minHeap;
        minHeap.push({0, k});

        while (!minHeap.empty()) {
            pair<int,int> curr = minHeap.top();
            minHeap.pop();

            int n1 = curr.second;
            int w1 = curr.first;

            if (visited.count(n1) > 0) {
                continue;
            }
            visited[n1] = w1;
            
            for (pair<int,int> neighbor : adj[n1]) {
                int n2 = neighbor.second;
                int w2 = neighbor.first;
                if (visited.count(n2) == 0) {
                    minHeap.push({w1+w2, n2});
                }
            }
        }

        if (visited.size() == n) {
            int minTime = 0;
            for (const auto& pair : visited) {
                minTime = max(pair.second, minTime);
            }
            return minTime;
        }

        return -1;
    }
};
