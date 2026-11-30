class Solution {
   public:
    double maxProbability(int n, vector<vector<int>>& edges, vector<double>& succProb,
                          int start_node, int end_node) {
        unordered_map<int, vector<pair<double, double>>> adj;
        int i = 0;
        for (vector<int> edge : edges) {
            int s = edge[0];
            double d = edge[1];
            double w = succProb[i];
            adj[s].push_back(make_pair(d, w));
            adj[d].push_back(make_pair(s, w));
            i++;
        }

        unordered_map<double, double> shortest;
        priority_queue<pair<double, double>> maxHeap;
        maxHeap.push({1, start_node});

        while (!maxHeap.empty()) {
            pair<double, double> p = maxHeap.top();
            maxHeap.pop();
            double prob = p.first;
            double n1 = p.second;
            if (n1 == end_node) {
                return prob;
            }

            if (shortest.count(n1) > 0) {
                continue;
            }

            shortest[n1] = prob;

            for (pair<double, double> p : adj[n1]) {
                double n2 = p.first;
                double probability = p.second;
                if (shortest.count(n2) == 0) {
                    maxHeap.push({probability * prob, n2});
  
                }
            }
        }

        return 0.0;
    }
};