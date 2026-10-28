class Solution {
    private:
    void solve(vector<vector<int>>& ans,vector<int>& arr,vector<int>& nums,int index,set<vector<int>>&st)
    {
        if(index==nums.size())
        {
            st.insert(arr);
            return;
        }
        solve(ans,arr,nums,index+1,st);
        arr.push_back(nums[index]);
        solve(ans,arr,nums,index+1,st);
        arr.pop_back();
    }
public:
    vector<vector<int>> subsetsWithDup(vector<int>& nums)
    {
        sort(nums.begin(),nums.end());
        vector<vector<int>> ans;
        vector<int> output;
        set<vector<int>>st;
        solve(ans,output,nums,0,st);
        for(auto &it : st)
        {
            ans.push_back(it);
        }
        return ans;
    }
};