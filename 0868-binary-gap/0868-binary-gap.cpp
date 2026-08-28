class Solution {
public:
    int binaryGap(int n) 
    {
        if((n&(n-1))==0)
        {
            return 0;
        }
        string s="";
        while(n>0)
        {
            if(n&1)
            {
                s='1'+s;
            }
            else
            {
                s='0'+s;
            }
            n=n>>1;
        }
    int curr=0;
    int ans=0;
    int i=0;
    while(i<s.length())
    {
        if(s[i]=='1')
        {
            ans=max(ans,curr);
            curr=1;
        }
        else
        {
            curr++;
        }
        i++;
    }
    return ans;
    }
};