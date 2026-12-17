class Solution {
public:
    int coinChange(vector<int>& coins, int amount) {
        vector<int> dp(amount+1 , 1e9);
        dp[0]=0;
        for(int coin : coins){
            for(int s = coin; s <= amount ; s++){
                dp[s] = min(dp[s] , 1 + dp[s - coin]);

            }
        }
        return dp[amount] == 1e9 ? -1 : dp[amount] ;
    }
};