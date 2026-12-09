class Solution {
public:
    int minimumObstacles(vector<vector<int>>& grid) {
        int m = grid.size();
        int n = grid[0].size();
        int INF = 1e9;
        vector<vector<int>> dist(m, vector<int>(n, INF));
        dist[0][0] = 0;
        vector<int> dx = {-1, +1, 0, 0};
        vector<int> dy = {0, 0, -1, +1};
        priority_queue<tuple<int, int, int>, vector<tuple<int, int, int>>, greater<>> pq;
        pq.push({dist[0][0], 0, 0});
        while (!(pq.empty())) {
            auto [d, r, c] = pq.top();
            pq.pop();
            if (r == m - 1 && c == n - 1) {
                return d;
            }

            if (d > dist[r][c]) {
                continue;
            }
            for (int k = 0; k < 4; k++) {
                int nr = r + dx[k];
                int nc = c + dy[k];
                if (nr >= 0 && nr < m && nc >= 0 && nc < n) {
                    if (d + grid[nr][nc] < dist[nr][nc]) {
                        dist[nr][nc] = d + grid[nr][nc];
                        pq.push({dist[nr][nc], nr, nc});
                    }
                }
            }
        }
        return dist[m - 1][n - 1];
    }
};