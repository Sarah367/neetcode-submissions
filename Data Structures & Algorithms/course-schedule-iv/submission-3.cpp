class Solution {
public:
    vector<bool> checkIfPrerequisite(int numCourses, vector<vector<int>>& prerequisites, vector<vector<int>>& queries) {
        unordered_map<int, vector<int>> adj;
        for (vector<int> prereq : prerequisites) {
            int n1 = prereq[0];
            int n2 = prereq[1];
            adj[n1].push_back(n2);
        }

        unordered_map<int, unordered_set<int>> leadsTo;
        unordered_set<int> visited;

        for (int i = 0; i < numCourses; i++) {
            dfs(i, adj, leadsTo, visited);
        }
        vector<bool> answer;

        for (vector<int> q : queries) {
            int u = q[0];
            int v = q[1];
            if (leadsTo[u].count(v) > 0) {
                answer.push_back(true);
            } else {
                answer.push_back(false);
            }
        }

        return answer;
    }
    void dfs(int src, unordered_map<int, vector<int>>& adj, unordered_map<int, unordered_set<int>>& leadsTo, unordered_set<int>& visited) {
        if (visited.count(src) > 0) {
            return;
        }

        visited.insert(src);

        for (int nei : adj[src]) {
            dfs(nei, adj, leadsTo, visited);

            // copy everything from neighbor's set into mine.
            for (int p : leadsTo[nei]) {
                leadsTo[src].insert(p);
            }
        }

        leadsTo[src].insert(src);
    }
};