class Solution {
public:
    int firstStableIndex(vector<int>& nums, int k)
    {
        int n=nums.size();
        vector<int> mini(n+1);
        mini[n]=INT_MAX;
        for(int i=n-1;i>=0;i--)
        {
            mini[i]=min(nums[i],mini[i+1]);
        }
        int x=nums[0];
        for(int i=0;i<n;i++)
        {
            x=max(x,nums[i]);
            if(x-mini[i]<=k)
            {
                return i;
            }
        }
        return -1; 
        
    }
};