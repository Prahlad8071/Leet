class Solution {
public:
    int solve(vector<int>&nums,int n,vector<int>&dp){
        if(n<0) return 0;
        if(n==0) return nums[0];
        if(dp[n]!=-1) return dp[n];
        int inc = nums[n] + solve(nums,n-2,dp);
        int exc = 0 + solve(nums,n-1,dp);
        dp[n] = max(inc,exc);
        return dp[n];
    }
    int rob(vector<int>& nums) {
        int n = nums.size();
        if(n==1) return nums[0];

        vector<int>f,s;
        for(int i=0;i<n;i++){
            if(i!=n-1) f.push_back(nums[i]);
            if(i!=0) s.push_back(nums[i]);

        }
        vector<int>dp1(f.size(),-1);
        vector<int>dp2(s.size(),-1);
        return max(solve(f,f.size()-1,dp1),solve(s,s.size()-1,dp2));
    }
};