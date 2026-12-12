class Solution {
public:
    int climbStairs(int n) {
        
       int dp1 = 1 ;
       int dp2 = 2 ;
        if(n==1)return dp1;
        if(n==2)return dp2;
       int dpn = 0; ;
        for(int i = 2 ; i < n ; i++){
            dpn = dp1+dp2;
            dp1 = dp2;
            dp2 = dpn;


        }
       
        return dpn;
        
    }
};