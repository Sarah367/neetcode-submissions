class DSU {
    public:
        vector<int> parent;

        DSU(int n) {
            parent.resize(n);
            for (int i = 0; i < n; i++) {
                parent[i] = i;
            }
        }

        int findParent(int node) {
            int curr = node;
            while (curr != parent[curr]) {
                curr = parent[curr];
            }
            return curr;
        }

        bool unionSets(int u, int v) {
            int pu = findParent(u);
            int pv = findParent(v);

            if (pu == pv) {
                return false;
            }

            parent[pv] = pu;
            return true;
        }



};

class Solution {
public:
    bool validTree(int n, vector<vector<int>>& edges) {
        // each has exactly one immediate/direct parent, not multiple parents.
        DSU dsu(n);
        int res = n;
        for (auto& edge : edges) {
            if (dsu.unionSets(edge[0], edge[1]) == false) {
                return false;
            } else {
                res--;
            }
        }
        if (res == 1) {
            return true;
        }
        return false;
    }
};
