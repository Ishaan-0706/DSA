class Solution {
public:
    int findCheapestPrice(int n, vector<vector<int>>& flights, int src, int dst, int k) {
        vector<vector<pair<int, int>>> adj(n);
        for (const auto& f : flights) {
            adj[f[0]].push_back({f[1], f[2]});
        }

        queue<tuple<int, int, int>> q;
        q.push({0, src, 0});

        vector<int> dist(n, 1e9);
        dist[src] = 0;

        while (!q.empty()) {
            auto [stops, u, cost] = q.front();
            q.pop();
            if (stops > k) continue;

            for (auto [v, price] : adj[u]) {
                if (cost + price < dist[v]) {
                    dist[v] = cost + price;
                    q.push({stops + 1, v, dist[v]});
                }
            }
        }

        return dist[dst] == 1e9 ? -1 : dist[dst];
    }
};