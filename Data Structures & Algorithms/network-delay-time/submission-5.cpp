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

        priority_queue<pair<int,int>, vector<pair<int,int>>, greater<pair<int,int>>> minHeap;
        unordered_map<int,int> visited;
        minHeap.push({0, k});
        while (!minHeap.empty()) {
            pair<int,int> curr = minHeap.top();
            minHeap.pop();

            int n1 = curr.second;
            int w1 = curr.first;

            if (visited.count(n1) > 0) {
                continue;
            }

            visited[n1]=w1;

            for (pair<int,int> neighbors : adj[n1]) {
                int n2 = neighbors.second;
                int w2 = neighbors.first;
                if (visited.count(n2) == 0) {
                    minHeap.push({w2+w1, n2});
                }
            }

        }
        int maxTime = 0;
        if (visited.size() == n) {
            for (int i = 0; i <= n; i++) {
                maxTime = max(visited[i], maxTime);
            }
            return maxTime;
        }

        return -1;
    }
};
