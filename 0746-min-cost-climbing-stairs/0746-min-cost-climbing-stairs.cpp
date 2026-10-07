class Solution {
    private:
    int  solve(vector<int>&dp, vector<int> &cost, int n, int level)
    {   
        if(level>=n)
        {
            return 0;
        }
        if(dp[level]!=-1)
        {
            return dp[level];
        }
        int first= solve(dp,cost,n,level+1);
        int second= solve(dp,cost,n,level+2);
        return dp[level] = min(first,second) + cost[level];
    }
    int solve1(vector<int>&cost, int n)
    {
        vector<int> dp(n+1);
        dp[0]=0;
        dp[1]=0;
        for(int i=2;i<=n;i++)
        {
            dp[i]=min(dp[i-1]+cost[i-1],dp[i-2]+cost[i-2]);
        }
        return dp[n];
    }
public:
    int minCostClimbingStairs(vector<int>& cost) 
    {
        // int n=cost.size();
        // vector<int> dp(n+1,-1);
        // int ans=0;
        // int curr=0;
        // return min(solve(dp, cost, n, 0),solve(dp, cost, n, 1));
        int n=cost.size();
        return solve1(cost,n);
    }
};