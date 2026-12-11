class Solution {
public:
    vector<string> findItinerary(vector<vector<string>>& tickets) {
        unordered_map<string, vector<pair<string,int>>> adj;
        vector<bool> used(tickets.size(), false);
        int i = 0;
        for (vector<string> ticket : tickets) {
            string n1 = ticket[0];
            string n2 = ticket[1];
            adj[n1].push_back({n2, i});
            
            i++;
        }

        for (auto& t : adj) {
            sort(t.second.begin(), t.second.end());
        }

        // reconstruct flight path this person took.

        vector<string> res;

        dfs("JFK", adj, used, res);
        reverse(res.begin(), res.end());
        return res;
    }
    void dfs(string src, unordered_map<string, vector<pair<string,int>>>& adj, vector<bool>& used, vector<string>& res) {
        for (auto& t : adj[src]) {
            string nei = t.first;
            int index = t.second;

            if (used[index] == false) {
                used[index] = true;
                dfs(nei, adj, used, res);
            }

        }
        res.push_back(src);


    }
};
