class Solution {
public:
    int minimumDeletions(vector<int>& nums)
    {
        int idx_min=INT_MAX;
        int idx_max=INT_MIN;
        int mini=INT_MAX;
        int maxi=INT_MIN;
        for(int i =0;i<nums.size();i++)
        {
            if(nums[i]<mini)
            {
                mini=nums[i];
                idx_min=i;
            }
            if(nums[i]>maxi)
            {
                maxi=nums[i];
                idx_max=i;
            }
        }
        int n=nums.size();
        int ans=INT_MAX;
        ans=max(idx_min+1,idx_max+1);
        ans=min(idx_min+1+(n-idx_max),ans);
        ans=min(idx_max+1+(n-idx_min),ans);
        ans=min(ans,max(n-idx_min,n-idx_max));
        return ans;

        
    }
};