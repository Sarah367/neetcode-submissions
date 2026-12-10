class DSU {
public:
    vector<int> parents;
    vector<int> rank;

    DSU(int n) {
        parents.resize(n);
        rank.resize(n);
        for (int i = 0; i < parents.size(); i++ ) {
            parents[i] = i;
        }
    }
    int find(int node) {
        int curr = node;
        while (curr != parents[curr]) {
            curr = parents[curr];
        }
        return curr;
    }

    bool unionSets(int u, int v) {
        int pu = find(u);
        int pv = find(v);
        if (pu == pv) {
            return false;
        }
        parents[pv] = pu;
        return true;
    }
};
class Solution {
public:
    int countComponents(int n, vector<vector<int>>& edges) {
        DSU dsu(n);
        int res = n;
        for (auto& edge : edges) {
            if (dsu.unionSets(edge[0], edge[1])) {
                res--;
            }
        }
        return res;
    }
};
