class Solution {
    void solve(int x, vector<int> &ans )
    {
        vector<int> put;
        while(x>0)
        {
            ans.push_back(x%10);
            x/=10;
        }
    }
public:
    vector<int> separateDigits(vector<int>& nums) 
    {
        int n=nums.size();
        vector<int> ans;
        for(int i=n-1;i>=0;i--)
        {
            solve(nums[i],ans);
        }
        reverse(ans.begin(),ans.end());
        return ans;
        
    }
};