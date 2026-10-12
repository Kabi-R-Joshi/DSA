class Solution {
public:
    int solve(vector<int>& satisfy, int time, int idx)
    {
        if(idx>=satisfy.size())
        {
            return 0;
        }
        int include=time*satisfy[idx]+solve(satisfy, time+1, idx+1);
        int exclude= solve(satisfy,time,idx+1);

        return max(include,exclude);
    }


    // DP Memoization


    int solveMem(vector<int>& satisfy, int time, int idx,vector<vector<int>>&dp)
    {
        if(idx>=satisfy.size())
        {
            return 0;
        }
        if(dp[time][idx]!=-1)
        {
            return dp[time][idx];
        }
        int include=time*satisfy[idx]+solveMem(satisfy, time+1, idx+1,dp);
        int exclude= solveMem(satisfy,time,idx+1,dp);

        return dp[time][idx]=max(include,exclude);
    }


    // DP Tabulation


    int solveTab(vector<int>& satisfy, int time, int idx)
    {
        int n=satisfy.size();
        vector<vector<int>>dp(n,vector<int>(n,0));
        for(int i=n-1;i>=0;i--)
        {
            int ans=INT_MIN;
            for(int j=1;j<n;j++)
            {
                int include=time*satisfy[idx]+dp[time+1][idx+1];
                int exclude= dp[time][idx+1];
                ans=max(include,exclude);
                dp[i][j]=ans;
            }
        }
        

        return dp[0][n-1];
    }


    int maxSatisfaction(vector<int>& satisfy) 
    {
        sort(satisfy.begin(),satisfy.end());
        // return solve(satisfy,1,0);
        vector<vector<int>>dp(satisfy.size()+1,vector<int>(satisfy.size()+1,-1));
        return solveMem(satisfy,1,0,dp);
    }
};