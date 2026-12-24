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

    bool unionSets(int u, int v) {
        int pu = findParent(u);
        int pv = findParent(v);

        if (pu == pv) {
            return false;
        }

        if (rank[pu] < rank[pv]) {
            parent[pu] = pv;
        } else if (rank[pu] > rank[pv]) {
            parent[pv] = pu;
        } else {
            parent[pu] = pv;
            rank[pv] += 1;
        }

        return true;
    }

};

class Solution {
public:
    vector<int> findRedundantConnection(vector<vector<int>>& edges) {
        int n = edges.size()+1;
        DSU dsu(n);
        vector<vector<int>> res;
        for (auto& edge : edges) {
            if (dsu.unionSets(edge[0], edge[1]) == false) {
                res.push_back({edge[0], edge[1]});
            }
        }   

        return res.back();
    }
};
