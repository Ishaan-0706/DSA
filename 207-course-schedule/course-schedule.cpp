class Solution {
public:
    bool canFinish(int numCourses, vector<vector<int>>& prerequisites) {
        int n = prerequisites.size();
        vector<int> indegree(numCourses, 0);
        queue<int> q ;
        vector<vector<int>> adjlist(numCourses);
        int cnt = 0 ;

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
            cnt++;
            for(auto k : adjlist[x]){
                indegree[k]--;
                if(indegree[k]==0){
                q.push(k);
            }
           
            }
        }

        if(cnt!=numCourses){
            return false ;

        }
        return true ;

    }
};