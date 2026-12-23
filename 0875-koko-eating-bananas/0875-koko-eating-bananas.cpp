class Solution {
public:
    bool check(int mid, vector<int>& piles, int h)
    {
        long long ans=0;
        int n=piles.size();
        for(int i=0;i<n;i++)
        {
            int x=(piles[i]+mid-1)/mid;
            ans+=x;
        }
        if(ans<=h)
        {
            return true;
        }
        return false;
    }
    int minEatingSpeed(vector<int>& piles, int h) {
        int lo=1;
        int hi=1e9;
        int ans=hi;
        while(lo<=hi)
        {
            int mid=lo+(hi-lo)/2;
            if(check(mid,piles,h))
            {
                ans=mid;
                hi=mid-1;
            }
            else
            {
                lo=mid+1;
            }
        }
        return ans;
    }
};