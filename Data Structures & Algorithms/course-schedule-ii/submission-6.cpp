class Solution {
public:
    vector<int> findOrder(int numCourses, vector<vector<int>>& prerequisites) {
        unordered_map<int, vector<int>> adj;
        for (vector<int> prereq : prerequisites) {
            int n1 = prereq[0];
            int n2 = prereq[1];
            adj[n1].push_back(n2);
        }

        vector<int> topSort;
        unordered_set<int> visited;
        unordered_set<int> path;

        for (int i = 0; i < numCourses; i++) {
            if (dfs(i, topSort, visited, path, adj) == false) {
                return {};
            }
        }

        return topSort;
    }

    bool dfs(int src, vector<int>& topSort, unordered_set<int>& visited, unordered_set<int>& path, unordered_map<int, vector<int>>& adj) {
        if (path.count(src) > 0) {
            return false;
        }

        if (visited.count(src) > 0) {
            return true;
        }

        path.insert(src);
        visited.insert(src);

        for (int neighbor : adj[src]) {
            if (dfs(neighbor, topSort, visited, path, adj) == false) return false;
        }
        path.erase(src);
        topSort.push_back(src);
        return true;
    }
};
