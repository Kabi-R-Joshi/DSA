class Solution {
public:
    bool hasAlternatingBits(int n) 
    {
        string s="";
        while(n>0)
        {
            if(n&1)
            {
                s.push_back('1');
            }
            else
            {
                s.push_back('0');
            }
            n=n>>1;
        }
        for(int i=0;i<s.length()-1;i++)
        {
            if(s[i]==s[i+1])
            {
                return false;
            }
        }
        return true;
        
    }
};