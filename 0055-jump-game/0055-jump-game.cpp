class Solution {
public:
    bool solve(vector<int>& nums, int idx, int n)
    {
        if(idx==n-1)
        {
            return true;
        }
        if(idx>=n)
        {
            return false;
        }
        for(int i=1;i<=nums[idx];i++)
        {
            if(solve(nums,idx+i,n))
            {
                return true;
            }
        }
        return false;
    }


    // DP Memoization 

    bool solve_Mem(vector<int>& nums, int idx, int n, vector<int> &dp)
    {
        if(idx==n-1)
        {
            return true;
        }
        if(idx>=n)
        {
            return false;
        }
        if(dp[idx]!=-1)
        {
            return dp[idx];
        }
        for(int i=1;i<=nums[idx];i++)
        {
            if(solve_Mem(nums,idx+i,n,dp))
            {
                return dp[idx]=true;
            }
        }
        return dp[idx]= false;
    }
    bool canJump(vector<int>& nums)
    {
        
        int n=nums.size();
        vector<int> dp(n+1,-1);
        // return solve(nums,0,n);
        return solve_Mem(nums,0,n,dp);
    }
};