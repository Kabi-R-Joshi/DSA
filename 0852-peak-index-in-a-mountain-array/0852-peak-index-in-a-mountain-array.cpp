class Solution {
public:
    int peakIndexInMountainArray(vector<int>& arr) {
        int n=arr.size();
    //     for(int i=1;i<n;i++)
    //     {
    //         if(arr[i]<arr[i-1])
    //         {
    //             return i-1;
    //         }
    //     }
    //     return  0;

    int lo=0;
    int hi=arr.size()-2;
    int ans=n-1;
    while(lo<=hi)
    {
        int mid=lo+(hi-lo)/2;
        if(arr[mid]<arr[mid+1])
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