class Solution {
public:
    int findCircleNum(vector<vector<int>>& isConnected) {

        int n = isConnected.size();
        int cnt = n;
        vector<int> parent(n), sz(n, 1);
        for (int i = 0; i < n; i++) {
            parent[i] = i;
        }
        for (int i = 0; i < n; i++) {
            for (int j = 0; j < n; j++) {
                if (isConnected[i][j] == 1) {
                    if (i != j) {
                        int pu = find(i, parent);
                        int pv = find(j, parent);
                        if (pu != pv) {
                            mergethem(cnt, pu, pv, parent, sz);
                        }
                    }
                }
            }
        }
        return cnt;
    }
    int find(int u, vector<int>& parent) {
        if (parent[u] == u) {
            return u;
        }

        return parent[u] = find(parent[u], parent);
    }
    void mergethem(int& cnt, int a, int b, vector<int>& parent,
                   vector<int>& sz) {
        if (sz[a] < sz[b]) {
            parent[a] = b;
            sz[b] += sz[a];
        }else{
            parent[b] = a;
            sz[a] += sz[b];
        }
        cnt--;
    }
};