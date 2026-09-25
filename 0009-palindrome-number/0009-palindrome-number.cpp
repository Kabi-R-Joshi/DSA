class Solution {
public:
    bool isPalindrome(long long int x) {
        int rem=0;
        long long pal=0;
        int y=x;
        if (x<0) 
            return false;
        while(x>0)
        {
            rem=x%10;
            pal=pal*10+rem;
            x=x/10;
        }
        return y==pal;
    }
};