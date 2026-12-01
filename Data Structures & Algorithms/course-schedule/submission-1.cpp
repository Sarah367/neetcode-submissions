class Solution {
public:
    bool canFinish(int numCourses, vector<vector<int>>& prerequisites) {
        unordered_map<int, vector<int>> adj;

        for (vector<int> prereq : prerequisites) {
            int n1 = prereq[0];
            int n2 = prereq[1];
            adj[n1].push_back(n2);
        }
        vector<int> topSort;
        unordered_set<int> visit;
        unordered_set<int> path;
        bool acyclic = true;
        for (int i = 0; i < numCourses; i++) {
            dfs(i,adj,visit,path,topSort, acyclic);
            if (acyclic == false) return false;
        }
        return true;


    }

    bool dfs(int src, unordered_map<int,vector<int>>& adj, unordered_set<int>& visit, unordered_set<int>& path, vector<int>& topSort, bool& acyclic) {
        if (path.count(src) > 0) {
            acyclic = false;
            return false;
        }
        if (acyclic == false) return false;
        if (visit.count(src) > 0) {
            return true;
        }

        visit.insert(src);
        path.insert(src);

        for (int neighbor : adj[src]) {
            dfs(neighbor, adj, visit, path, topSort, acyclic);
        }
        topSort.push_back(src);
        path.erase(src);
        return true;
    }
};
