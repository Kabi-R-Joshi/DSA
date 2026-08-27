class Solution {
public:
    bool hasAlternatingBits(int n) 
    {
        int prev;
        if(n&1)
        {
            prev=1;
        }
        else
        {
            prev=0;
        }
        n=n>>1;
        while(n>0)
        {
            int x=n&1;
            if(x==prev)
            {
                return false;
            }
            prev=x;
            n>>=1;
        }
        return true;
    }
};