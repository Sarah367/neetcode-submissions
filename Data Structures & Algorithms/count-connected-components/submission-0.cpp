class Solution {
public:
    int countComponents(int n, vector<vector<int>>& edges) {
        unordered_map<int, vector<int>> adj;
        vector<bool> visited(n, false);

        for (vector<int> edge : edges) {
            int n1 = edge[0];
            int n2 = edge[1];
            adj[n1].push_back(n2);
            adj[n2].push_back(n1);
        }
        int connected = 0;
        for (int i = 0; i < n; i++) {
            if (visited[i] == false) {
                dfs(adj, i, visited);
                connected++;
            }

        }

        return connected;
        
    }

    void dfs(unordered_map<int, vector<int>>& adj, int i, vector<bool>& visited) {

        visited[i] = true;


        for (int neighbor : adj[i]) {
            if (visited[neighbor] == false) {
                dfs(adj, neighbor, visited);
            }
        }




    }
};
