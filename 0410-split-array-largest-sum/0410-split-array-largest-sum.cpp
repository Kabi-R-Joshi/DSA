class Solution {
public:
    bool check(int mid, vector<int>& nums,int avg,int n, int k)
    {
        int s=0;
        int part=1;
        for(int i=0;i<n;i++)
        {
            if(s+nums[i]<=mid)
            {
                s+=nums[i];
            }
            else
            {
                part++;
                s=nums[i];
            }
        }
        return part>k;
    }
    int splitArray(vector<int>& nums, int k) 
    {
        int n=nums.size();
        int lo=*max_element(nums.begin(), nums.end());
        int hi=1e9;
        int ans=hi;
        int sum=accumulate(nums.begin(),nums.end(),0);
        while(lo<=hi)
        {
            int mid=lo+(hi-lo)/2;
            if(check(mid,nums,sum,n,k))
            {
                lo=mid+1;
            }
            else
            {
                ans=mid;
                hi=mid-1;
                
            }
        }
        return ans;
    }
};