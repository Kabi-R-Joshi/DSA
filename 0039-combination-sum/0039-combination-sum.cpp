class Solution {
public:
    void solve(int idx, int tar, vector<vector<int>>&ans, vector<int>&put,vector<int>& arr, int n)
    {
        if(tar==0)
        {
            ans.push_back(put);
            return;
        }
        if(idx>=n)
        {
            return;
        }
        if(tar<0)
        {
            return;
        }
        put.push_back(arr[idx]);
        solve(idx,tar-arr[idx],ans,put,arr,n);
        put.pop_back();
        solve(idx+1,tar,ans,put,arr,n);
    }
    vector<vector<int>> combinationSum(vector<int>& candidates, int target) {
        vector<vector<int>>ans;
        vector<int> put;
        int n=candidates.size();
        solve(0,target,ans,put,candidates,n);
        return ans;
    }
};