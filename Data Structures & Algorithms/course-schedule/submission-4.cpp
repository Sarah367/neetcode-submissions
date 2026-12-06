class Solution {
public:
    bool canFinish(int numCourses, vector<vector<int>>& prerequisites) {
        unordered_map<int, vector<int>> adj;

        for (vector<int> prereq : prerequisites) {
            int n1 = prereq[0];
            int n2 = prereq[1];
            adj[n1].push_back(n2);
        }

        unordered_set<int> shortest;
        vector<int> topSort;
        unordered_set<int> path;
        for (int i = 0; i < numCourses; i++) {
            if (dfs(i, adj, shortest, topSort, path) == false) return false;
        }
        
        return true;
    }

    bool dfs(int src, unordered_map<int, vector<int>>& adj, unordered_set<int>& shortest, vector<int>& topSort, unordered_set<int>& path) {
        if (path.count(src) > 0) {
            return false;
        }

        if (shortest.count(src) > 0) {
            return true;
        }

        path.insert(src);
        shortest.insert(src);

        for (int neighbor : adj[src]) {
            if (dfs(neighbor, adj, shortest, topSort, path) == false) return false;
        }
        topSort.push_back(src);
        path.erase(src);

        return true;


    }
};
