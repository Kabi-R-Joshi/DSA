class Solution {
public:
    int minimumSumSubarray(vector<int>& nums, int l, int r) {
        int ans=INT_MAX;
        int n=nums.size();
        for(int i=0;i<n;i++)
        {
            int sum=0;
            int x=0;
            for(int j=i;j<n;j++)
            {
                sum+=nums[j];
                x++;
                if(x>=l && x<=r && sum>0)
                {
                    ans=min(ans,sum);
                }
            }
        }
        if(ans==INT_MAX)
            return -1;

        return ans;
    }
};