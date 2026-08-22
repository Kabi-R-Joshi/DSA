class Solution {
public:
    int gcdOfOddEvenSums(int n) 
    {
        int osum=0;
        int esum=0;
        int x=1;
        int y=2;
        for(int i=0;i<n;i++)
        {
            osum+=x;
            esum+=y;
            x+=2;
            y+=2;
        }
        return __gcd(osum,esum);
        
    }
};