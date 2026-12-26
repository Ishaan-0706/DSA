class Solution {
public:
    void dfs1(int u, int p, const vector<vector<int>>& adj, vector<int>& sz, long long& rootSum, int depth) {
        sz[u] = 1;
        rootSum += depth;
        for (int v : adj[u]) {
            if (v == p) continue;
            dfs1(v, u, adj, sz, rootSum, depth + 1);
            sz[u] += sz[v];
        }
    }

    void dfs2(int u, int p, int n, const vector<vector<int>>& adj, const vector<int>& sz, vector<int>& ans) {
        for (int v : adj[u]) {
            if (v == p) continue;
            ans[v] = ans[u] - sz[v] + (n - sz[v]);
            dfs2(v, u, n, adj, sz, ans);
        }
    }

    vector<int> sumOfDistancesInTree(int n, vector<vector<int>>& edges) {
        vector<vector<int>> adj(n);
        for (const auto& e : edges) {
            adj[e[0]].push_back(e[1]);
            adj[e[1]].push_back(e[0]);
        }

        vector<int> sz(n, 0), ans(n, 0);
        long long rootSum = 0;
        dfs1(0, -1, adj, sz, rootSum, 0);
        ans[0] = static_cast<int>(rootSum);

        dfs2(0, -1, n, adj, sz, ans);
        return ans;
    }
};