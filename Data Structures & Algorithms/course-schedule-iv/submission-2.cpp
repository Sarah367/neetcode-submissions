class Solution {
public:
    vector<bool> checkIfPrerequisite(int numCourses, vector<vector<int>>& prerequisites, vector<vector<int>>& queries) {
        unordered_map<int, vector<int>> adj;

        for (vector<int> p : prerequisites) {
            int n1 = p[0];
            int n2 = p[1];
            adj[n1].push_back(n2);
        }
        vector<bool> res;
        unordered_set<int> visited;

        for (vector<int> q : queries) {
            if (dfs(q[0], q[1], visited, adj) == true) {
                res.push_back(true);
            } else {
                res.push_back(false);
            }
            visited.clear();
        }

        return res;
    }

    bool dfs(int src, int dest, unordered_set<int>& visited, unordered_map<int, vector<int>>& adj) {
        if (src == dest) {
            return true;
        }
        if (visited.count(src) > 0) {
            return false;
        }

        visited.insert(src);

        for (int neighbor : adj[src]) {
            if (dfs(neighbor, dest, visited, adj) == true) return true;
        }

        return false;
    }
}; 