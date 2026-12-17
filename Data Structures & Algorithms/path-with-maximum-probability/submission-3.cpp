class Solution {
public:
    double maxProbability(int n, vector<vector<int>>& edges, vector<double>& succProb, int start_node, int end_node) {
        // edges[i] = [a,b]

        unordered_map<int, vector<pair<int,double>>> adj;
        int i = 0;
        for (vector<int> edge : edges) {
            int n1 = edge[0];
            int n2 = edge[1];
            cout << succProb[i] << endl;
            adj[n1].push_back({n2, succProb[i]});
            adj[n2].push_back({n1, succProb[i]});
            i++;
        }

        priority_queue<pair<double,int>> maxHeap;
        unordered_map<int,int> shortest;
        // prob cost, node
        maxHeap.push({1.0, start_node});
        while (!maxHeap.empty()) {
            pair<double,int> curr = maxHeap.top();
            maxHeap.pop();

            int n1 = curr.second;
            double w1 = curr.first;
            if (n1 == end_node) {
                return w1; 
            }

            if (shortest.count(n1) > 0) {
                continue;
            }
            shortest[n1] = w1;

            for (pair<int,double> nei : adj[n1]) {
                int n2 = nei.first;
                double w2 = nei.second;
                cout << w2 << endl;
                cout << "calc: " << w2 * w1 << endl;
                if (shortest.count(n2) == 0) {
                    maxHeap.push({double(w2 * w1), n2});
                }

            }
        }

        return 0.0;

    }
};