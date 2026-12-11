class Solution {
public:
    int networkDelayTime(vector<vector<int>>& times, int n, int k) {
        
        unordered_map<int, vector<pair<int,int>>> adj;

        for (vector<int> time : times) {
            int n1 = time[0];
            int dest = time[1];
            int w1 = time[2];
            adj[n1].push_back({dest, w1}); 
        }

        unordered_map<int,int> shortest;

        priority_queue<pair<int,int>, vector<pair<int,int>>, greater<pair<int,int>>> minHeap;
        minHeap.push({0, k});
        while (!minHeap.empty()) {
            pair<int,int> curr = minHeap.top();
            minHeap.pop();

            int w1 = curr.first;
            int n1 = curr.second;

            if (shortest.count(n1) > 0) {
                continue;
            }

            shortest[n1] = w1;

            for (pair<int,int> neighbor : adj[n1])  {
                int n2 = neighbor.first;
                int w2 = neighbor.second;

                if (shortest.count(n2) == 0) {
                    minHeap.push({w2+w1, n2});
                }
            }

        }
        if (shortest.size() == n) {
            int minimumTime = 0;
            for (const auto& pair : shortest) {
                minimumTime = max(pair.second, minimumTime);
            }
            return minimumTime;
        }

        return -1;


    }
};
