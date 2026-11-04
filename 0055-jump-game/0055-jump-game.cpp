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


    //  DP Tabulation 


    bool solve_Tab(vector<int> &nums, int n)
    {
        vector<int> dp(n+1,0);
        dp[n-1]=true;
        for(int i=n-1;i>=0;i--)
        {
            for(int j=1;j<=nums[i];j++)
            {
                if(i+j>n)
                    continue;
                if(dp[i+j])
                {
                    dp[i]=true;
                    break;
                }
            }
        }
        return dp[0];
    }


    // Space Optimization 

    bool solve_SO(vector<int> &nums)
    {
        int maxi=0;
        int n=nums.size();
        for(int i=0;i<n;i++)
        {
            if(i>maxi)
            {
                return false;
            }
            maxi=max(maxi, nums[i]+i);
            if(maxi>=n)
            {
                return true;
            }
        }
        return true;
    }
    bool canJump(vector<int>& nums)
    {
        
        // int n=nums.size();
        // vector<int> dp(n+1,-1);
        // return solve(nums,0,n);
        // return solve_Mem(nums,0,n,dp);
        // return solve_Tab(nums,n);
        return solve_SO(nums);
    }
};