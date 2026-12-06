class Solution {
public:
    bool isBipartite(vector<vector<int>>& graph) {
        int n = graph.size();
        vector<int> colour(n, -1);
        for (int i = 0; i < n; i++) {
            if (colour[i] == -1) {
                colour[i] = 0;
                if(!dfs(i , colour , graph)){
                    return false ;
                }
            }
        }
        return true ;
    }
    bool dfs(int& i, vector<int>& colour, vector<vector<int>>& graph) {
        for (auto x : graph[i]) {
            if (colour[x] == -1) {
                colour[x] = 1 - colour[i];
                if(!dfs(x , colour , graph)){
                    return false ;
                }
                
            }
            if(colour[i]==colour[x]){
                    return false ;
                }
        }
        return true;
    }
};