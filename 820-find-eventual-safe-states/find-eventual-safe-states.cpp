class Solution {
public:
    vector<int> eventualSafeNodes(vector<vector<int>>& graph) {
        int n = graph.size();
        vector<vector<int>> adjlist(n);
        vector<int> outdegree(n, 0);
        queue<int> q;
        vector<int> ans;
        for (int i = 0; i < n; i++) {
            for (auto v : graph[i]) {
                adjlist[v].push_back(i);
                outdegree[i]++;
            }
        }
        for (int i = 0; i < n; i++) {
            if (outdegree[i] == 0) {
                q.push(i);
            }
        }

        while (!(q.empty())) {
            int x = q.front();
            q.pop();
            ans.push_back(x);
            for(auto v : adjlist[x]){
                outdegree[v]--;
                if(outdegree[v]==0){
                    q.push(v);
                }
            }
        }

        sort(ans.begin(), ans.end());
        return ans;
    }
};