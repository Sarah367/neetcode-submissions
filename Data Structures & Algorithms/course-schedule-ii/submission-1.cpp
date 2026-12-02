class Solution {
public:
    vector<int> findOrder(int numCourses, vector<vector<int>>& prerequisites) {
        unordered_map<int, vector<int>> adj;

        for (vector<int> prereq : prerequisites) {
            int n1 = prereq[0];
            int n2 = prereq[1];
            adj[n1].push_back(n2);
        }

        unordered_set<int> visit;
        unordered_set<int> path;
        vector<int> topSort;

        for (int i = 0; i < numCourses; i++) {
            if (dfs(i, visit, path, topSort, adj) == false) {
                return {};
            }
        }

        return topSort;
    }

    bool dfs(int src, unordered_set<int>& path, unordered_set<int>& visit, vector<int>& topSort, unordered_map<int, vector<int>>& adj) {
        if (path.count(src) > 0) {
            return false;
        }
        if (visit.count(src) > 0) {
            return true;
        }

        visit.insert(src);
        path.insert(src);

        for (int neighbor : adj[src]) {
            if (dfs(neighbor, path, visit, topSort, adj) == false) return false;
        }
        topSort.push_back(src);
        path.erase(src);
        return true;
    }
};
