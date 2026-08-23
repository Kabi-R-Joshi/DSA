class Solution {
public:
    bool sumGame(string num) {
        int l=0;
        int r=0;
        int lsum=0;
        int rsum=0;
        int n=num.length();
        n/=2;
        for(int i=0;i<n;i++)
        {
            if(num[i]=='?')
            {
                l++;
            }
            else
            {
                lsum+=num[i]-'0';
            }
        }
        for(int i=n;i<num.length();i++)
        {
            if(num[i]=='?')
            {
                r++;
            }
            else
            {
                rsum+=num[i]-'0';
            }
        }
        if((l+r)%2!=0)
        {
            return true;
        }
        int k=(r-l) *9;
        if((lsum-rsum)*2== k)
        {
            return false;
        }
        else
        {
            return true;
        }

    }
};