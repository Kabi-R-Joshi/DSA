class Solution {
    private:
    int solve(int i, int j, vector<int> &arr,vector<vector<int>> &dp)
    {
        if(i>j)
        {
            return 0;
        }
        if(dp[i][j]!=-1)
        {
            return dp[i][j];
        }
        int l=arr[i]-solve(i+1,j,arr,dp);
        int r=arr[j]-solve(i,j-1,arr,dp);
        return dp[i][j]= max(l,r);
    }
public:
    bool predictTheWinner(vector<int>& nums) 
    {
        vector<vector<int>> dp(nums.size(),vector<int>(nums.size(),-1));
        int ans=solve(0,nums.size()-1,nums,dp);
        return (ans>=0);
    }
};