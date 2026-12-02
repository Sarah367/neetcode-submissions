class Solution {
   public:
    vector<bool> checkIfPrerequisite(int numCourses, vector<vector<int>>& prerequisites,
                                     vector<vector<int>>& queries) {
        unordered_map<int, vector<int>> adj;

        for (vector<int> prereq : prerequisites) {
            int n1 = prereq[0];
            int n2 = prereq[1];
            adj[n1].push_back(n2);
        }

        unordered_set<int> visit;

        vector<bool> res;
        for (vector<int> q : queries) {
            if (dfs(q[0], q[1], adj, visit) == true) {
                res.push_back(true);
            } else {
                res.push_back(false);
            }
            visit.clear();
        }

        return res;
    }

    bool dfs(int src, int dest, unordered_map<int, vector<int>>& adj, unordered_set<int>& visit) {
        if (visit.count(src) > 0) {
            return false;
        }
        if (src == dest) {
            return true;
        }

        visit.insert(src);

        for (int neighbors : adj[src]) {
            if (dfs(neighbors, dest, adj, visit) == true) return true;
        }

        return false;
    }
};