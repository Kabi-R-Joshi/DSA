class Solution {
public:
    int missingMultiple(vector<int>& nums, int k)
    {
        int j=1;
        long long x=k*j;
        sort(nums.begin(),nums.end());
        for(int i=0;i<nums.size();i++)
        {
            if(x==nums[i])
            {
                j++;
                x=k*j;
            }
            else if(nums[i]>x)
            {
                break;
            }
        }
        return x; 
    }
};