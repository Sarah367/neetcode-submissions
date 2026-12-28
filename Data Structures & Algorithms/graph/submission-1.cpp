class Graph {
public:
    unordered_map<int, vector<int>> adj;
    Graph() {}

    void addEdge(int src, int dst) {
        if (adj.find(src) == adj.end()) {
            adj[src] = {};
        }

        if (adj.find(dst) == adj.end()) {
            adj[dst] = {};
        }

        for (int neighbor : adj[src]) {
            if (dst == neighbor) {
                return;
            }
        }

        adj[src].push_back(dst);
    }

    bool removeEdge(int src, int dst) {
        if (adj.find(src) == adj.end()) {
            return false;
        }

        if (adj.find(dst) == adj.end()) {
            return false;
        }

        for (int neighbor : adj[src]) {
            if (dst == neighbor) {
                erase(adj[src], dst);
                return true;
            }
        }

        return false;
    }

    bool hasPath(int src, int dst) {
        unordered_set<int> visited;
        return dfs(src, dst, visited);
    }

    bool dfs(int src, int dst, unordered_set<int>& visited) {
        if (visited.count(src) > 0) {
            return false;
        }
        if (src == dst) {
            return true;
        }

        visited.insert(src);

        for (int neighbor : adj[src]) {
            if (dfs(neighbor, dst, visited)) {
                return true;
            }
        }

        return false;
    }
};
