class Solution {
public:
    int smallestDivisor(vector<int>& nums, int threshold) 
    {
        int low=1;
        int hi=*max_element(nums.begin(),nums.end());
        int ans=hi;
        while(low<hi)
        {
            int mid=low+(hi-low)/2;
            int sum=0;
            for(int i=0;i<nums.size();i++)
            {
                int div=(nums[i]+mid-1)/mid;
                sum=sum+div;
            }
            if(sum<=threshold)
            {
                hi=mid;
            }
            else
            {
                low=mid+1;
                ans=low;
            }
        }
        return low;
    }
};