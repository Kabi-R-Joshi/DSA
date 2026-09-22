class Solution {
public:
    double findMedianSortedArrays(vector<int>& nums1, vector<int>& nums2) 
    {
        int n=nums1.size();
        int m=nums2.size();
        int i=0;
        int j=0;
        vector<int> arr;
        while(i<n || j<m)
        {
            if(i<n && j<m && nums1[i] < nums2[j])
            {
                arr.push_back(nums1[i++]);
            }
            else if(j<m && i<n && nums2[j]<nums1[i])
            {
                arr.push_back(nums2[j++]);
            }
            else if(i<n)
            {
                arr.push_back(nums1[i++]);
            }
            else if(j<m)
            {
                arr.push_back(nums2[j++]);
            }
        }
        
        int k =arr.size();
        for(int i=0;i<k;i++)
        {
            cout<<arr[i]<<" ";
        }
        double ans=0.0;
        if(k&1)
        {
            ans= double(arr[k/2]);
        }
        else
        {
            ans= (double)(arr[k/2]+arr[k/2 - 1])/2*1.0;
        }
        return ans;
    }
};