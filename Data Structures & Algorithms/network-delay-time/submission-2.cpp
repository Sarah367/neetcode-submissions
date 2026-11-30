class Solution {
public:
    int networkDelayTime(vector<vector<int>>& times, int n, int k) {
        unordered_map<int, vector<pair<int,int>>> adj;

        for (vector<int> time : times) {
            int s = time[0]; // source
            int d = time[1]; // destination
            int w = time[2]; // weight
            adj[s].push_back({d,w});
        }

        unordered_map<int,int> shortest;
        priority_queue<pair<int,int>, vector<pair<int,int>>, greater<pair<int,int>>> minHeap;

        minHeap.push({0, k});

        while(!minHeap.empty()) {
            pair<int,int> p = minHeap.top();

            minHeap.pop();

            int w1 = p.first;
            int n1 = p.second;

            if (shortest.count(n1) > 0) {
                continue;
            }

            shortest[n1] = w1;

            for (pair<int,int> p : adj[n1]) {
                int n2 = p.first;
                int w2 = p.second;
                if (shortest.count(n2) == 0) {
                    minHeap.push({w2+w1, n2});
                }
            }
        }
        if (shortest.size() == n) {
            int maxElement = 0;
            for (int i = 1; i <= shortest.size(); i++) {
                maxElement = max(shortest[i], maxElement);
            }
            return maxElement;
        }

        return -1;

    }
};
