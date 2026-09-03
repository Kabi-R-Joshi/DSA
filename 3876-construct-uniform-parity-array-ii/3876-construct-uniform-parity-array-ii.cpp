class Solution {
public:
    bool uniformArray(vector<int>& nums1) 
    {
        int min=*min_element(nums1.begin(),nums1.end());
        bool odd=(min&1);
        int n=nums1.size();
        if(odd)
        {
            return true;
        }
        else
        {
            int cnt=0;
            for(int i=0;i<n;i++)
            {
                if(nums1[i]&1)
                {
                    cnt++;
                }
            }
            if(cnt>0)
            {
                return false;
            }
        }
        return true;
    }
};