class Solution {
public:
    int networkDelayTime(vector<vector<int>>& times, int n, int k) {
        unordered_map<int, vector<pair<int,int>>> adj;

        for (vector<int> time : times) {
            int n1 = time[0];
            int n2 = time[1];
            int w1 = time[2];
            adj[n1].push_back({n2,w1});
        }

        priority_queue<pair<int,int>, vector<pair<int,int>>, greater<pair<int,int>>> minHeap;
        unordered_map<int,int> shortest;
        minHeap.push({0, k});

        while (!minHeap.empty()) {
            pair<int,int> curr = minHeap.top();
            minHeap.pop();

            int n1 = curr.second;
            int w1 = curr.first;

            if (shortest.count(n1) > 0) {
                continue;
            }
            shortest[n1] = w1;

            for (pair<int,int> nei : adj[n1]) {
                int n2 = nei.first;
                int w2 = nei.second;
                if (shortest.count(n2) == 0) {
                    minHeap.push({w2+w1, n2});
                }
            }
        }
        int minTime = 0;
        if (shortest.size() == n) {
            for (int i = 0; i < shortest.size(); i++) {
                minTime = max(shortest[i], minTime);
            }

            return minTime;
        }
        return -1;
        
    }
};
