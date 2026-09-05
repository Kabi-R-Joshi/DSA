class Solution {
public:
    int firstStableIndex(vector<int>& nums, int k)
    {
        int n=nums.size();
        vector<int> mini(n+1);
        vector<int> maxi(n);
        maxi[0]=nums[0];
        for(int i=1;i<n;i++)
        {
            maxi[i]=max(nums[i],maxi[i-1]);
        }
        mini[n]=INT_MAX;
        for(int i=n-1;i>=0;i--)
        {
            mini[i]=min(nums[i],mini[i+1]);
        }
        for(int i=0;i<n;i++)
        {
            if(maxi[i]-mini[i]<=k)
            {
                return i;
            }
        }
        return -1; 
        
    }
};