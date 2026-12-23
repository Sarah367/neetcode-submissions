class Solution {
public:
    bool canFinish(int numCourses, vector<vector<int>>& prerequisites) {
        unordered_map<int, vector<int>> adj;
        for (vector<int> prereq : prerequisites) {
            int n1 = prereq[0];
            int n2 = prereq[1];
            adj[n1].push_back(n2);
        }

        unordered_set<int> visited;
        unordered_set<int> path;
        for (int i = 0; i < numCourses; i++) {
            if (dfs(i, adj, visited, path) == false) return false;
        }

        return true;
    }
    bool dfs(int src, unordered_map<int, vector<int>>& adj, unordered_set<int>& visited, unordered_set<int>& path) {
        if (path.count(src) > 0) {
            return false;
        }
        if (visited.count(src) > 0) {
            return true;
        }

        path.insert(src);
        visited.insert(src);

        for (int neighbor : adj[src]) {
            if (dfs(neighbor, adj, visited, path) == false) return false;
        }
        
        path.erase(src);
        return true;
    }
};
