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
        unordered_set<int> visit;
        unordered_set<int> path;
        bool noCycle = true;
        for (int i = 0; i < numCourses; i++) {
            dfs(i, adj, topSort, visit, path, noCycle);
            if (noCycle == false) return {};
        }
        //reverse(topSort.begin(), topSort.end());
        return topSort; 
    }

    bool dfs(int src, unordered_map<int, vector<int>>& adj, vector<int>& topSort, unordered_set<int>& visit, unordered_set<int>& path, bool& noCycle) {
        if (path.count(src) > 0) {
            topSort.clear();
            noCycle = false;
        }
        if (noCycle == false) return false;
        if (visit.count(src) > 0) {
            return true;
        }

        visit.insert(src);
        path.insert(src);

        for (int neighbor : adj[src]) {
            dfs(neighbor, adj, topSort, visit, path, noCycle);
        }
        topSort.push_back(src);
        path.erase(src);
        return true;
    }
};
