class Solution {
public:
    bool bfs(int src, int dest, vector<vector<int>>& adj, int n) {

        vector<bool> visited(n + 1, false);
        vector<int> parent(n + 1, -1);

        queue<int> q;

        q.push(src);
        visited[src] = true;

        while (!q.empty()) {

            int node = q.front();
            q.pop();

            if (node == dest)
                return true;

            for (int neighbour : adj[node]) {

                if (!visited[neighbour]) {

                    visited[neighbour] = true;
                    parent[neighbour] = node;

                    q.push(neighbour);
                }
            }
        }

        return false;
    }

    vector<int> findRedundantConnection(vector<vector<int>>& edges) {

        int n = edges.size();

        vector<vector<int>> adj(n + 1);

        for (auto& edge : edges) {

            int u = edge[0];
            int v = edge[1];
            if (bfs(u, v, adj, n)) {
                return edge;
            }

            adj[u].push_back(v);
            adj[v].push_back(u);
        }

        return {};
    }
};
