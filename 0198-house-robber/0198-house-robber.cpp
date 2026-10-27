class Solution {
public:

    int solve_Tab(vector<int> &nums,int n)
    {
        vector<int>dp(n+1,0);
        dp[n-1]=nums[n-1];
        for(int i=n-2;i>=0;i--)
        {
            int take= nums[i]+dp[i+2];
            int N_take= 0+ dp[i+1];
            dp[i]=max(take,N_take);
        }
        return dp[0];
    }

    int solve_SO(vector<int> &nums,int n)
    {
        int prev1=0;
        int prev2=nums[n-1];
        for(int i=n-2;i>=0;i--)
        {
            int take= nums[i]+prev1;
            int N_take= 0+ prev2;
            int curr=max(take,N_take);
            prev1=prev2;
            prev2=curr;
        }
        return prev2;
    }
    int rob(vector<int>& nums)
    {
        // return solve_Tab(nums,nums.size());
        return solve_SO(nums,nums.size());
    }
};