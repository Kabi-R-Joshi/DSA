class Solution {
public:
    bool hasMatch(string s, string p) 
    {
        int x=p.find('*');
        string l=p.substr(0,x);
        string r=p.substr(x+1);
        int a=s.find(l);
        if(a== string::npos)
        {
            return false;
        }
        int b =s.find(r, a+l.length());

        if (b==string::npos)
        {
            return false;
        }
        return true;
        
    }
};