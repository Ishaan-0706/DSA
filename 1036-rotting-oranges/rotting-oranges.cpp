class Solution {
public:
    int orangesRotting(vector<vector<int>>& grid) {
        int n = grid.size();
        int m = grid[0].size();
        int fresh = 0;
        queue<pair<int, int>> q;
        for (int i = 0; i < n; i++) {
            for (int j = 0; j < m; j++) {
                if (grid[i][j] == 2) {
                    q.push({i, j});
                }
                if (grid[i][j] == 1) {
                    fresh++;
                }
            }
        }
        int time = 0;
        while (!q.empty() && fresh > 0) {
            int sz = q.size();

            vector<int> dx = {-1, +1, 0, 0};
            vector<int> dy = {0, 0, -1, +1};
            for (int i = 0; i < sz; i++) {
                auto [x, y] = q.front();
                q.pop();
                for (int k = 0; k < 4; k++) {
                    int newx = x + dx[k];
                    int newy = y + dy[k];
                    if (newx >= 0 && newx < n && newy >= 0 && newy < m &&
                        grid[newx][newy] == 1) {
                        grid[newx][newy] = 2;
                        fresh--;
                        q.push({newx, newy});
                    }
                }
            }
            time++;
        }
        if (fresh == 0) {
            return time;
        } else {
            return -1;
        }
    }
};