class Solution {
public:
    vector<int> findMissingElements(vector<int>& nums) 
    {
        unordered_set<int> st;
        int mini=INT_MAX;
        int maxi=INT_MIN;
        for(int i=0;i<nums.size();i++)
        {
            st.insert(nums[i]);
            mini=min(nums[i],mini);
            maxi=max(nums[i],maxi);
        }
        cout<<mini<<maxi;
        vector<int> ans;
        while(mini<=maxi)
        {
            if(st.find(mini)==st.end())
            {
                ans.push_back(mini);
            }
            mini++;
        }
        return ans;
    }
};