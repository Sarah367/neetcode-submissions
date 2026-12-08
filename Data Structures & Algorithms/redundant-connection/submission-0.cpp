class DSU {
public:
    vector<int> parent;
    vector<int> rank;
    
    DSU(int n) {
        parent.resize(n);
        rank.resize(n, 1);
        for (int i = 0; i < n; i++) {
            parent[i] = i;
        }
    }

    int findParents(int node) {
        int curr = node;
        while (curr != parent[curr]) {
            curr = parent[curr];
        }
        return curr;
    }

    bool unionSet(int u, int p) {
        int pu = findParents(u);
        int pv = findParents(p);

        if (pu == pv) {
            return false;
        }

        if (rank[pv] > rank[pu]) {
            swap(pu ,pv);
        }
        parent[pv] = pu;
        rank[pu] += rank[pv];
        return true;
    }
};

class Solution {
public:
    vector<int> findRedundantConnection(vector<vector<int>>& edges) {
        int n = 0;
        vector<vector<int>> res;
        for (int i = 0; i < edges.size(); i++) {
            for (int j = 0; j < edges[i].size(); j++) {
                n++;
            }
        }
        cout << "n: " << n << endl;
        DSU dsu(n);
        for (auto& edge : edges) {
            if (dsu.unionSet(edge[0], edge[1]) == false) {
                res.push_back({edge[0], edge[1]});
            }
        }

        return res.back();
    }
};
