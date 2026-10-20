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
    int maxSizeSlices(vector<int>& slices) 
    {
        int n=slices.size();
        vector<vector<int>> dp1(n, vector<int>(n,-1));
        int c1=recur(0,n-2,slices,n/3,dp1);
        dp1 = vector<vector<int>>(n, vector<int>(n, -1));
        int c2=recur(1,n-1,slices,n/3,dp1);
        return max(c1,c2);
    }
};