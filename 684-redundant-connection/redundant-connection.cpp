class Solution {
public:
    int find(int u, vector<int>& parent) {
        if (parent[u] == u)
            return u;
        return parent[u] = find(parent[u], parent);
    }

    vector<int> findRedundantConnection(vector<vector<int>>& edges) {

        int n = edges.size();

        
        vector<int> parent(n + 1, -1), size(n + 1, 1);

        for (int i = 1; i <= n ;i++) {
            parent[i] = i;
        }

        for (auto& edge : edges) {

            int u = edge[0];
            int v = edge[1];
            if (find(u, parent) == find(v, parent)) {
                return edge;
            }
            int pu = find(u, parent);
            int pv = find(v, parent);
            if (size[pu] > size[pv]) {
                size[pu] += size[pv];
                parent[pv] = pu;
            }

            if (size[pv] >= size[pu]) {
                parent[pu] = pv;
                size[pv] += size[pu];
            }
        }

        return {};
    }
};
