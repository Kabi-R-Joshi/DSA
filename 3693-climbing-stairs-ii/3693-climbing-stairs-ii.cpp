class Solution {
public:

    int solve_Tab(vector<int> &cost,int n)
    {
        vector<int> dp(n+1,0);
        for(int idx=n-1;idx>=0;idx--)
        {
            int c1=1e9;
            int c2=1e9;
            int c3=1e9;
            if(idx+1<=n)
            {
                c1=cost[idx]+1+dp[idx+1];
            }
            if(idx+2<=n)
            {
                c2=cost[idx+1]+4+dp[idx+2];
            }
            if(idx+3<=n)
            {
                c3=cost[idx+2]+9+dp[idx+3];
            }
            dp[idx]=min({c1,c2,c3});
        }
        return dp[0];
    }
    int solve(vector<int> &cost, int n, int idx, vector<int> &dp)
    {
        if(idx==n)
        {
            return 0;
        }
        if(idx>n)
        {
            return 1e9;
        }
        int c1=1e9;
        int c2=1e9;
        int c3=1e9;
        if(dp[idx]!=-1)
        {
            return dp[idx];
        }
        if(idx+1<=n)
        {
            c1=cost[idx]+1+solve(cost,n,idx+1,dp);
        }
        if(idx+2<=n)
        {
            c2=cost[idx+1]+4+solve(cost,n,idx+2,dp);
        }
        if(idx+3<=n)
        {
            c3=cost[idx+2]+9+solve(cost,n,idx+3,dp);
        }
        return dp[idx]=min({c1,c2,c3});
    }
    int climbStairs(int n, vector<int>& costs)
    {
        // vector<int> dp(n+1,-1);
        // return solve(costs,n,0,dp);
        return solve_Tab(costs,n);
    }
};