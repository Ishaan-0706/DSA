class Solution {
public:
    bool canPartition(vector<int>& nums) {
        int sum =0 ;
        for(int i = 0 ; i <nums.size() ; i++){
            sum+=nums[i];
        }
        if(sum&1){
            return false;
        }
        int target = sum/2 ;
        vector<bool> dp(target+1 , false);
        dp[0] = true ;
        for(auto num : nums){
            for(int s = target ; s >= num; s--){
                if(dp[s-num]){
                    dp[s]=true ;

                }
            }
        }
        return dp[target];
    }
};