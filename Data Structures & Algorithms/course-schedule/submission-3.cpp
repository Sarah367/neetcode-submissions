class Solution {
public:
    bool canFinish(int numCourses, vector<vector<int>>& prerequisites) {
        unordered_map<int, vector<int>> adj;

        for (vector<int> p : prerequisites) {
            int n1 = p[0];
            int n2 = p[1];
            adj[n1].push_back(n2);
        }

        vector<int> topSort;
        unordered_set<int> path;
        unordered_set<int> visit;
        for (int i = 0; i < numCourses;i++) {
            if (dfs(i, topSort, visit, adj, path) == false) return false;
        }

        return true;

    }

    bool dfs(int src, vector<int>& topSort, unordered_set<int>& visit, unordered_map<int, vector<int>>& adj, unordered_set<int>& path) {
        if (path.count(src) > 0) {
            return false;
        }
        if (visit.count(src) > 0) {
            return true;
        }

        visit.insert(src);
        path.insert(src);

        for (int neighbors : adj[src]) {
            if (dfs(neighbors, topSort, visit, adj, path) == false) return false;
        }
        path.erase(src);
        topSort.push_back(src);
        return true;
    }
};
