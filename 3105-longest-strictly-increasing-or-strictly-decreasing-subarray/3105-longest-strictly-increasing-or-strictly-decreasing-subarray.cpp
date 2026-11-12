class Solution {
public:
    int longestMonotonicSubarray(vector<int>& nums) 
    {
        int ans=0;
        int n=nums.size();
        for(int i=0;i<n;i++)
        {
            int cnt1=1;
            int cnt2=1;
            int maxi=nums[i];
            for(int j=i+1;j<n;j++)
            {
                if(maxi<nums[j])
                {
                    maxi=nums[j];
                    cnt1++;
                }
                else
                {
                    break;
                }
            }
            int mini=nums[i];
            for(int j=i+1;j<n;j++)
            {
                if(mini>nums[j])
                {
                    mini=nums[j];
                    cnt2++;
                }
                else
                {
                    break;
                }
            }
            ans=max({ans,cnt1,cnt2});
        }
        return ans;
    }
};