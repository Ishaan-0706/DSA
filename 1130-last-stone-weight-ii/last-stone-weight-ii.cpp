class Solution {
public:
    int lastStoneWeightII(vector<int>& stones) {
        int totalW = 0;
        for(int weight : stones)totalW+=weight;
        int target = totalW/2;
        vector<bool>dp(target+1 , false);
        dp[0] = true;
        for(int stone  : stones){
            for(int s = target ; s >= stone ; s--){
                if(dp[s-stone])dp[s]=true;
            }
        }
        int best = 0 ;
        for(int s = target ; s >=0 ; s--){
            if(dp[s]){
                best = s ;
                break;
            }
        }
        return totalW-2*best;
    }
};