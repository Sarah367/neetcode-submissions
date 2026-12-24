class DSU {
public:
    vector<int> parent;
    vector<int> rank;

    DSU(int n) {
        parent.resize(n);
        rank.resize(n);

        for (int i = 0; i < n; i++) {
            parent[i] = i;
            rank[i] = 0;
        }
    }

    int findParent(int node) {
        int curr = node;
        while (curr != parent[curr]) {
            curr = parent[curr];
        }
        return curr;
    }

    int unionSets(int u, int v) {
        int pu = findParent(u);
        int pv = findParent(v);

        if (pu == pv) {
            return 0;
        }

        parent[pu] = pv;

        return 1;
    }

};
class Solution {
public:
    int countComponents(int n, vector<vector<int>>& edges) {
        DSU dsu(n); 
        int res = n;
        for (auto& edge : edges) {
            res -= dsu.unionSets(edge[0], edge[1]);
        }
        return res;
    }
};
