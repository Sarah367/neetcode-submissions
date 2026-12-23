class Solution {
public:
    int findCheapestPrice(int n, vector<vector<int>>& flights, int src, int dst, int k) {
        unordered_map<int, vector<pair<int,int>>> adj;

        for (vector<int> flight : flights) {
            int n1 = flight[0];
            int n2 = flight[1];
            int w1 = flight[2];

            adj[n1].push_back({w1, n2});
        }

        priority_queue<pair<int, pair<int,int>>, vector<pair<int, pair<int,int>>>, greater<pair<int,pair<int,int>>>> minHeap;
        minHeap.push({0, {src, 0}});
        vector<int> fewestFlights(n, INT_MAX);

        while (!minHeap.empty()) {
            pair<int, pair<int,int>> curr = minHeap.top();
            minHeap.pop();

            int w1 = curr.first;
            int n1 = curr.second.first;
            int stops = curr.second.second;

            if (n1 == dst) {
                return w1;
            }
            if (stops > k) {
                continue;
            }
            if (stops >= fewestFlights[n1]) {
                continue;
            }
            fewestFlights[n1] = stops;
            
            for (pair<int,int> neighbors : adj[n1]) {
                int n2 = neighbors.second;
                int w2 = neighbors.first;
                minHeap.push({w1 + w2, {n2, stops+1}});
                
            }
        }
        return -1;
        // {cost, {src, number of stops}}
    }
};
