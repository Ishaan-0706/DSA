class Solution {
public:
    vector<int> findMinHeightTrees(int n, vector<vector<int>>& edges) {
        if (n == 1)
            return {0};
        vector<vector<int>> adjlist(n);
        for (auto edge : edges) {
            adjlist[edge[0]].push_back(edge[1]);
            adjlist[edge[1]].push_back(edge[0]);
        }
        vector<int> indegree(n);
        queue<int> q;
        for (int i = 0; i < n; i++) {
            indegree[i] = adjlist[i].size();
            if (indegree[i] == 1) {
                q.push(i);
            }
        }
        while (!q.empty()) {
            if (n <= 2) {
                vector<int> result;
                while (!q.empty()) {
                    result.push_back(q.front());
                    q.pop();
                }
                return result;
            }
            int sz = q.size();
            while (sz--) {
                 int x = q.front();
                q.pop();
                n--;
                for (auto v : adjlist[x]) {
                    indegree[v]--;
                    if (indegree[v] == 1) {
                        q.push(v);
                    }
                }
            }
        }
        return {};
    }
};