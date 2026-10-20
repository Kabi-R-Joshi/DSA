class Solution {
public:

    int recur(int st, int en, vector<int>&arr, int n,vector<vector<int>> &dp)
    {
        if(st>en || n==0)
        {
            return 0;
        }
        if(dp[st][n]!=-1)
        {
            return dp[st][n];
        }
        int take = arr[st]+recur(st+2,en,arr,n-1,dp);
        int N_take= recur(st+1,en,arr,n,dp);
        dp[st][n]=  max(take, N_take);
        return dp[st][n];
    }

    int recur_Tab(vector<int>&arr)
    {
        int n=arr.size();
        vector<vector<int>> dp1(n+2, vector<int>(n+2,0));
        // vector<vector<int>> dp2(n+2, vector<int>(n+2,0));

        for(int i=n-2;i>=0;i--)
        {
            for(int j=1;j<=n/3;j++)
            {
                int take = arr[i]+dp1[i+2][j-1];
                int N_take= dp1[i+1][j];
                dp1[i][j]=  max(take, N_take);
            }
        }
        int c1=dp1[0][n/3];

        dp1=vector<vector<int>>(n+2,vector<int> (n+2,0));
        for(int i=n-1;i>=1;i--)
        {
            for(int j=1;j<=n/3;j++)
            {
                int take = arr[i]+dp1[i+2][j-1];
                int N_take= dp1[i+1][j];
                dp1[i][j]=  max(take, N_take);
            }
        }
        int c2=dp1[1][n/3];
        return max(c1,c2);
    }
    int maxSizeSlices(vector<int>& slices) 
    {
        int n=slices.size();
        // vector<vector<int>> dp1(n, vector<int>(n,-1));
        // int c1=recur(0,n-2,slices,n/3,dp1);
        // vector<vector<int>> dp2(n, vector<int>(n,-1));
        // int c2=recur(1,n-1,slices,n/3,dp2);
        return recur_Tab(slices);
    }
};