class Solution {
public:
    int minCostConnectPoints(vector<vector<int>>& points) {
        vector<bool> visited(points.size(), false);
        priority_queue<pair<int, int>, vector<pair<int, int>>, greater<>> pq;
        pq.push({0, 0});
        int mincost = 0 ;
        int vertices =0 ;

        while(!(pq.empty())){
            auto [ cost , u] = pq.top(); 
            pq.pop();
            if(visited[u])continue;
            visited[u] = true ;
            mincost += cost ;
            vertices++;
            for(int v = 0 ; v < points.size() ;v++){
                if(!(visited[v])){
                    cost = abs(points[u][0] - points[v][0])+abs(points[u][1] - points[v][1]);
                    pq.push({cost , v});
                }
            }
            if (vertices == points.size()  ){
                break;
            }
        }
        return mincost;
    }
};