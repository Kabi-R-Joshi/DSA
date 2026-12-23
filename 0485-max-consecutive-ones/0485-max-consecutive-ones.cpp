class Solution {
public:
    int findMaxConsecutiveOnes(vector<int>& nums) {
        int ans=0;
        int curr=0;
        int n=nums.size();
        for(int i=0;i<n;i++)
        {
            if(nums[i]==1)
            {
                curr++;
                ans=max(curr,ans);
            }
            else
            {
                curr=0;
            }
        }
        return ans;
    }
};