class Solution {
public:
    vector<vector<int>> allPathsSourceTarget(vector<vector<int>>& graph) {
        vector<vector<int>> ans;
        vector<int> path;
        dfs(0, graph, ans, path);
        return ans ;
    }
    void dfs(int u, vector<vector<int>>& graph, vector<vector<int>>& ans,
             vector<int>& path) {
        path.push_back(u);
        if (u == graph.size() - 1) {
            ans.push_back(path);
            
        } else {
            for (auto v : graph[u]) {
                dfs(v, graph, ans, path);
            }
        }
        path.pop_back();
    }
};