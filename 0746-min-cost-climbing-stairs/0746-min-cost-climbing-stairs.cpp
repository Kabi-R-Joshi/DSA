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
public:
    int minCostClimbingStairs(vector<int>& cost) 
    {
        int n=cost.size();
        vector<int> dp(n+1,-1);
        int ans=0;
        int curr=0;
        return min(solve(dp, cost, n, 0),solve(dp, cost, n, 1));
    }
};