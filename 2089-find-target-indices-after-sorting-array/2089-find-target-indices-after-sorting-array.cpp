class Solution {
public:
    vector<int> targetIndices(vector<int>& nums, int target)
    {
        vector<int> ans;
        int cnt=0;
        int kaam=0;
        // sort(nums.begin(),nums.end());
        for(int i=0;i<nums.size();i++)
        {
            if(nums[i]==target)
            {
                cnt++;
            }
            if(nums[i]<target)
            {
                kaam++;
            }
        }
        while(cnt--)
        {
            ans.push_back(kaam++);
        }
        return ans;  
    }
};