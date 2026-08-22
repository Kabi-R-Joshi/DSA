class Solution {
public:
    bool checkDivisibility(int n) 
    {
        int nn=n;
        int sum=0;
        int pro=1;
        while(nn>0)
        {
            sum+=nn%10;
            pro*=nn%10;
            nn/=10;
        }
        int ans =sum+pro;
        if(n%ans==0)
        {
            return true;
        }
        else
        {
            return false;
        }
    }
};