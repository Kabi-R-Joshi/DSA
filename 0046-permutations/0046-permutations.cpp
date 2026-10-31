class Solution {
    private:
    void solve(vector<vector<int>>&ans, vector<int>& arr, int idx,int n)
    {
        if(idx>=n)
        {
            ans.push_back(arr);
            return;
        }
        for(int j=idx;j<n;j++)
        {
            swap(arr[idx],arr[j]);
            solve(ans,arr,idx+1,n);
            swap(arr[idx],arr[j]);
        }
    }
public:
    vector<vector<int>> permute(vector<int>& nums) 
    {
        int n=nums.size();
        vector<vector<int>>ans ;
        solve(ans,nums,0,n);
        return ans ;
        
    }
};