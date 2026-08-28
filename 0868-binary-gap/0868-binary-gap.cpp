class Solution {
public:
    int binaryGap(int n) 
    {
        if((n&(n-1))==0)
        {
            return 0;
        }
    int curr=0;
    int ans=0;
    while(n>0)
    {
        if(n&1)
        {
            if(curr>0)
                ans=max(ans,curr);
            curr=1;
        }
        else
        {
            if(curr>0)
                curr++;
        }
        n>>=1;
    }
    return ans;
    }
};