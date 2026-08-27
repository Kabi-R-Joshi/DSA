class Solution {
public:
    bool hasAlternatingBits(int n) 
    {
    //     int prev;
    //     if(n&1)
    //     {
    //         prev=1;
    //     }
    //     else
    //     {
    //         prev=0;
    //     }
    //     n=n>>1;
    //     while(n>0)
    //     {
    //         int x=n&1;
    //         if(x==prev)
    //         {
    //             return false;
    //         }
    //         prev=x;
    //         n>>=1;
    //     }
    //     return true;
    // }

    unsigned int x= n^(n>>1); // alternating number lai sabai lai change garera 1 gardine ho;
    int ans=x&(x+1); // sabai 1 bhaye aauta +1 bhaye aarko 0 bhayera aune ho ;
    return (ans==0);
    }
};