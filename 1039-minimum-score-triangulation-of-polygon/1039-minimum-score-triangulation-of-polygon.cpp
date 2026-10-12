class Solution {
public:
    int solve(vector<int>& values, int i, int k)
    {
        if(i+1==k)
        {
            return 0;
        }
        int ans=INT_MAX;
        for(int j=i+1;j<k;j++)
        {
            int pro=values[i]*values[j]*values[k]+ solve(values,i,j) + solve(values,j,k);
            ans=min(ans,pro);
        }
        return ans;
    }



    // DP MEMOIZATION

    int solveMem(vector<int>& values, int i, int k,vector<vector<int>>&dp)
    {
        if(i+1==k)
        {
            return 0;
        }
        if(dp[i][k]!=-1)
        {
            return dp[i][k];
        }
        int ans=INT_MAX;
        for(int j=i+1;j<k;j++)
        {
            int pro=values[i]*values[j]*values[k]+ solveMem(values,i,j,dp) + solveMem(values,j,k,dp);
            ans=min(ans,pro);
        }
        dp[i][k]=ans;
        return dp[i][k];
    }
    

    int minScoreTriangulation(vector<int>& values) 
    {
        int n=values.size();
        vector<vector<int>> dp(n,vector<int>(n,-1));
        // return solve(values,0,n-1);
        return solveMem(values,0,n-1,dp);
    }
};