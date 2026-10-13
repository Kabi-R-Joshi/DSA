class Solution {
public:
    long long maxAlternatingSum(vector<int>& arr) {
        int lo=0;
        int n=arr.size();
        int hi=arr.size()-1;
        long long ans=0;
        for(int i=0;i<n;i++)
        {
            if(arr[i]<0)
            {
                arr[i]=abs(arr[i]);
            }
        }
        sort(arr.begin(),arr.end());
        if(n%2==0)
        {
            while(lo<hi)
            {
                ans+=arr[hi]*arr[hi];
                ans-=arr[lo]*arr[lo];
                hi--;
                lo++;
            }
        }
        else
        {
            while(lo<hi)
            {
                ans+=arr[hi]*arr[hi];
                ans-=arr[lo]*arr[lo];
                hi--;
                lo++;
            }
            ans+=arr[hi]*arr[hi];
        }
        return ans;
    }
};