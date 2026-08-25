class Solution {
public:
    int missingMultiple(vector<int>& nums, int k)
    {
        set<int> st;
        for(int i=0;i<nums.size();i++)
        {
            st.insert(nums[i]);
        }
        int i=1;
        long long x=k*i;
        while(st.find(x)!=st.end())
        {
            i++;
            x=k*i;
        }
        return x;
        
    }
};