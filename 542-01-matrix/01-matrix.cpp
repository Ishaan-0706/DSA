class Solution {
public:
    vector<vector<int>> updateMatrix(vector<vector<int>>& mat) {
        int n = mat.size();
        int m = mat[0].size();
        queue<pair<int, int>> q;
        vector<vector<int>> dist(n, vector(m, -1));
        for (int i = 0; i < n; i++) {
            for (int j = 0; j < m; j++) {
                if (mat[i][j] == 0) {
                    q.push({i, j});
                    dist[i][j] = 0;
                }
            }
        }

        vector<int> dx = {-1, +1, 0, 0};
        vector<int> dy = {0, 0, -1, +1};
        while (!q.empty()) {

            auto [x, y] = q.front();
            q.pop();
            for (int k = 0; k < 4; k++) {

                int newx = x + dx[k];
                int newy = y + dy[k];
                if (newx >= 0 && newx < n && newy >= 0 && newy < m &&
                    dist[newx][newy] == -1) {
                    dist[newx][newy] = dist[x][y] + 1;
                    q.push({newx, newy});
                }
            }
        }
        return dist;
    }
};