class Solution {
public:
    int countCommas(int n)
    {
        if(n<1000)
        {
            return 0;
        }
        if(n<1000000)
        {
            int y=n-1000+1;
            return y;
        }
        return 0; 
    }
};