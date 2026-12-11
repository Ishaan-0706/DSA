class Solution {
public:
    int shortestPathAllKeys(vector<string>& grid) {
        int m = grid.size();
        int n = grid[0].size();

        int startR = 0, startC = 0, totalKeys = 0;

        
        for (int r = 0; r < m; r++) {
            for (int c = 0; c < n; c++) {
                if (grid[r][c] == '@') {
                    startR = r;
                    startC = c;
                } else if (grid[r][c] >= 'a' && grid[r][c] <= 'f') {
                    totalKeys++;
                }
            }
        }

        int allKeysMask = (1 << totalKeys) - 1;
        if (allKeysMask == 0) return 0;

      
        vector<vector<vector<bool>>> visited(
            m, vector<vector<bool>>(n, vector<bool>(1 << totalKeys, false))
        );

        queue<tuple<int, int, int>> q;
        q.push({startR, startC, 0});
        visited[startR][startC][0] = true;

        int dx[4] = {-1, 1, 0, 0};
        int dy[4] = {0, 0, -1, 1};
        int steps = 0;

     
        while (!q.empty()) {
            int sz = q.size();
            while (sz--) {
                auto [r, c, mask] = q.front();
                q.pop();

                if (mask == allKeysMask) {
                    return steps;
                }

                for (int k = 0; k < 4; k++) {
                    int nr = r + dx[k];
                    int nc = c + dy[k];

                    if (nr < 0 || nr >= m || nc < 0 || nc >= n || grid[nr][nc] == '#') {
                        continue;
                    }

                    char ch = grid[nr][nc];

                   
                    if (ch >= 'A' && ch <= 'F') {
                        if ((mask & (1 << (ch - 'A'))) == 0) {
                            continue;
                        }
                    }

                   
                    int newMask = mask;
                    if (ch >= 'a' && ch <= 'f') {
                        newMask |= (1 << (ch - 'a'));
                    }

                    if (!visited[nr][nc][newMask]) {
                        visited[nr][nc][newMask] = true;
                        q.push({nr, nc, newMask});
                    }
                }
            }
            steps++;
        }

        return -1;
    }
};