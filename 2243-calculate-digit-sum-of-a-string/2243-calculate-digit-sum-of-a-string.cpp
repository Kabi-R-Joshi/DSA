class Solution {
public:
    string solve(string x)
    {
        int l=0;
        for(int i=0;i<x.length();i++)
        {
            l+=(x[i]-'0');
        }
        return to_string(l);
    }
    string digitSum(string s, int k) 
    {
        
        while(s.length()>k)
        {
            int n=s.length();
            string p="";
            int i=0;
            string r="";
            while(i<n)
            {
                string x="";
                for(int j=0;j<k && i<n;j++)
                {
                    x.push_back(s[i++]);
                }
                r=r+solve(x);
            }
            s=r;
        } 
        return s;    
    }
};