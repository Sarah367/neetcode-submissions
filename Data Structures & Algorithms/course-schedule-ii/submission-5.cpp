class Solution {
public:
    vector<int> findOrder(int numCourses, vector<vector<int>>& prerequisites) {
        unordered_map<int, vector<int>> adj;

        for (vector<int> prereq : prerequisites) {
            int n1 = prereq[0];
            int n2 = prereq[1];
            adj[n1].push_back(n2);
        }

        unordered_set<int> path;
        unordered_set<int> visited;
        vector<int> topSort;

        for (int i = 0; i < numCourses; i++) {
            if (dfs(i, adj, path, visited, topSort) == false) {
                return {};
            }
        }

        return topSort;
    }

    bool dfs(int src, unordered_map<int, vector<int>>& adj, unordered_set<int>& path, unordered_set<int>& visited, vector<int>& topSort) {
        if (path.count(src) > 0) {
            return false;
        }

        if (visited.count(src) > 0) {
            return true;
        }
        visited.insert(src);
        path.insert(src);


        for (int nei : adj[src]) {
            if (dfs(nei, adj, path, visited, topSort) == false) return false;
        }
        path.erase(src);
        topSort.push_back(src);
        return true;
    }
}; 
