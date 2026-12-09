class Solution {
public:
    int networkDelayTime(vector<vector<int>>& times, int n, int k) {
        int INF = 1e9;
        vector<int> dist(n+1, INF);
        vector<vector<pair<int, int>>> adj(n + 1);

        for (const auto& edge : times) {
            int u = edge[0];
            int v = edge[1];
            int w = edge[2];
            adj[u].push_back({v, w});
        }
       priority_queue<pair<int, int>, vector<pair<int, int>>, greater<pair<int, int>>> pq;
        dist[k]=0;
        pq.push({0, k});
        while (!(pq.empty())) {
            auto [d, node] = pq.top();
            pq.pop();
            if (d > dist[node])
                continue;
            for (auto [x, y] : adj[node]) {
                int newdist = y + d;
                if (newdist < dist[x]) {
                    dist[x] = newdist;
                    pq.push({dist[x], x});
                }
            }
        }int ans = 0 ;
        for(int i = 1 ; i <= n ; i++){
            if(dist[i]==INF){
            return -1 ;
        }
        ans = max(ans , dist[i]);
        }
        return ans ;
    }
};