class Solution {
public:
    int rob(vector<int>& nums) {
        int n = nums.size();
     if (n == 1) return nums[0];
        return max(ans(nums , 0 , n-2) , ans(nums , 1 , n-1));
       
    }
    int ans(vector<int>& nums , int left , int right){
        int len = right - left +1 ;
        if(len < 0 )return 0 ;
        if(len==1)return nums[left] ;
        vector<int> dp(len,0);
        dp[0] = nums[left];
        dp[1] = max(nums[left] ,nums[left+1]);
        for (int i = 2; i < len; i++) {
            dp[i] = max(dp[i - 1], dp[i - 2] + nums[left + i]);
        }
        return dp[len - 1];
    }
};