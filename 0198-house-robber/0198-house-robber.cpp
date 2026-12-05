class Solution {
public:
    int solve(vector<int>&nums,int n,vector<int>&dp){
        if(n<0) return 0;
        if(n==0) return nums[n];
        if(dp[n]!=-1) return dp[n];
        int inc = nums[n] + solve(nums,n-2,dp);
        int exc = 0 + solve(nums,n-1,dp);
        dp[n] = max(inc,exc);
        return dp[n];
    }
    int rob(vector<int>& nums) {
        int n = nums.size();
        vector<int>dp(n+1,-1);
        int ans = solve(nums,n-1,dp);
        return ans;
    }
};