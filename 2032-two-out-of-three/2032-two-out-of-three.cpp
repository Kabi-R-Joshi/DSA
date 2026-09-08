class Solution {
public:
    vector<int> twoOutOfThree(vector<int>& nums1, vector<int>& nums2, vector<int>& nums3) {
        set<int> num1;
        set<int> num2;
        set<int> num3;
        set<int> ans;
        for(int i=0;i<nums1.size();i++)
        {
            num1.insert(nums1[i]);
        }
        for(int i=0;i<nums2.size();i++)
        {
            num2.insert(nums2[i]);
        }
        for(int i=0;i<nums3.size();i++)
        {
            num3.insert(nums3[i]);
        }
        for(int i=0;i<nums1.size();i++)
        {
            if(num2.count(nums1[i])||num3.count(nums1[i]))
            {
                ans.insert(nums1[i]);
            }
        }
        for(int i=0;i<nums2.size();i++)
        {
            if(num1.count(nums2[i])||num3.count(nums2[i]))
            {
                ans.insert(nums2[i]);
            }
        }
        for(int i=0;i<nums3.size();i++)
        {
            if(num1.count(nums3[i])||num2.count(nums3[i]))
            {
                ans.insert(nums3[i]);
            }
        }
        vector<int>x;
        for(auto it: ans)
        {
            x.push_back(it);
        }
        return x;

    }
};