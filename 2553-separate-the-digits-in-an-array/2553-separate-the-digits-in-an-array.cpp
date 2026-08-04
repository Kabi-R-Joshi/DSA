class Solution {
    void solve(int x, vector<int> &ans )
    {
        vector<int> put;
        while(x>0)
        {
            put.push_back(x%10);
            x/=10;
        }
        reverse(put.begin(),put.end());
        for(int i=0;i<put.size();i++)
        {
            ans.push_back(put[i]);
        }
    }
public:
    vector<int> separateDigits(vector<int>& nums) 
    {
        int n=nums.size();
        vector<int> ans;
        for(int i=0;i<n;i++)
        {
            solve(nums[i],ans);
        }
        return ans;
        
    }
};