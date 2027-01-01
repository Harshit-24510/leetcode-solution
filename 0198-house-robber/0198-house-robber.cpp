class Solution {
public:
    int solve(int i,vector<int>&dp,vector<int>&nums){
        
        
        if(i<0) return 0;
        if(dp[i]!=-1){
            return dp[i];
        }
        int one=nums[i]+solve(i-2,dp,nums);
        int two=solve(i-1,dp,nums);
        dp[i]=max(one,two);
        return dp[i];
    }
    int rob(vector<int>& nums) {
        int n =nums.size()-1;
        vector<int>dp(n+1,-1);
        return solve(n,dp,nums);
        
    }
};