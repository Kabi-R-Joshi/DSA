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


    int solveTab(vector<int>& satisfy)
    {
        int n=satisfy.size();
        vector<vector<int>>dp(n+1,vector<int>(n+1,0));
        for(int index=n-1;index>=0;index--)
        {
            int ans=INT_MIN;
            for(int time=index;time>=0;time--)
            {
                int include=(time+1)*satisfy[index]+dp[time+1][index+1];
                int exclude= dp[time][index+1];
                ans=max(include,exclude);
                dp[time][index]=ans;
            }
        }
        

        return dp[0][0];
    }


    // DP Space Optimization

    int solveSO(vector<int>& satisfy)
    {
        int n=satisfy.size();
        vector<int> curr(n+1,0);
        vector<int> next(n+1,0);
        for(int index=n-1;index>=0;index--)
        {
            int ans=INT_MIN;
            for(int time=index;time>=0;time--)
            {
                int include=(time+1)*satisfy[index]+next[time+1];
                int exclude= next[time];
                ans=max(include,exclude);
                curr[time]=ans;
            }
            next=curr;
        }
        

        return next[0];
    }


    int maxSatisfaction(vector<int>& satisfy) 
    {
        sort(satisfy.begin(),satisfy.end());
        // return solve(satisfy,1,0);
        // vector<vector<int>>dp(satisfy.size()+1,vector<int>(satisfy.size()+1,-1));
        // return solveMem(satisfy,1,0,dp);
        // return solveTab(satisfy);
        return solveSO(satisfy);
    }
};