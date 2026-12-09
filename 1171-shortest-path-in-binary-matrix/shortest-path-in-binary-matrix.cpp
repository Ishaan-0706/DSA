class Solution {
public:
    int shortestPathBinaryMatrix(vector<vector<int>>& grid) {
        int cnt = 0;
        int n = grid.size();
        int m = grid[0].size();
        if (grid[0][0] == 1 || grid[n - 1][m - 1] == 1) {
            return -1;
        }
         cnt = bfs(0, 0, grid);
        return cnt;
    }
    int bfs(int u, int v, vector<vector<int>>& grid) {
        queue<pair<int, int>> q;
        int n = grid.size();
        int m = grid[0].size();
        vector<int> dx = {-1, +1, -1, -1, +1, +1, 0, 0};
        vector<int> dy = {0, 0, -1, +1, -1, +1, -1, +1};
        q.push({u, v});
        grid[u][v] = 1;
        int cnt = 1;

        while (!(q.empty())) {
            int sz = q.size();
            while (sz--) {
                auto [x, y] = q.front();
                q.pop();
                if (x == n - 1 && y == m - 1) {
                    return cnt;
                }

                for (int k = 0; k < 8; k++) {
                    int nx = x + dx[k];
                    int ny = y + dy[k];
                    if (nx >= 0 && nx < n && ny >= 0 && ny < m &&
                        grid[nx][ny] == 0) {
                        q.push({nx, ny});
                        grid[nx][ny]=1;
                    }
                }
            }
            cnt++;
        }
        return -1;
    }
};