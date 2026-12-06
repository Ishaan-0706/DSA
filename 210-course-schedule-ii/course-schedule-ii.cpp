class Solution {
public:
    vector<int> findOrder(int numCourses, vector<vector<int>>& prerequisites) {
         int n = prerequisites.size();
        vector<int> indegree(numCourses, 0);
        queue<int> q ;
        vector<vector<int>> adjlist(numCourses);
        vector<int> ans ;

        for(int i = 0 ; i < n ; i++){
            int v = prerequisites[i][0];
            int u = prerequisites[i][1];
            indegree[v]++;
            adjlist[u].push_back(v);
        }
        for(int i = 0 ; i < numCourses ; i++){
            if(indegree[i]==0){
                q.push(i);
                
            } 
        }
  
        while(!(q.empty())){
            int x = q.front() ;
            q.pop();
            ans.push_back(x);
            for(auto k : adjlist[x]){
                indegree[k]--;
                if(indegree[k]==0){
                q.push(k);
            }
           
            }
        }

        if(ans.size()!=numCourses){
            ans.clear();
            return ans ;

        }
        return ans ;

    }
    
};