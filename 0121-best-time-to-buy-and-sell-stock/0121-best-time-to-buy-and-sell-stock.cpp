class Solution {
public:

    int solve(int idx,vector<int> &arr,int mini,int maxi)
    {
        if(idx>=arr.size())
        {
            return maxi;
        }
        mini=min(arr[idx],mini);
        maxi= max(maxi,arr[idx]-mini);
        return solve(idx+1,arr,mini,maxi);
    }
    int maxProfit(vector<int>& arr) 
    {
        return solve(0,arr,arr[0],0);
    }
};