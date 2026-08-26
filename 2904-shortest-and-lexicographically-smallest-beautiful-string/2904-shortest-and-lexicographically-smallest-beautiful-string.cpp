class Solution {
public:
    string shortestBeautifulSubstring(string s, int k) 
    {
        string ans="";
        for(int i=0;i<s.length();i++)
        {
            int cnt=0;
            for(int j=i;j<s.length();j++)
            {
                if(s[j]=='1')
                {
                    cnt++;
                }
                if(cnt==k)
                {
                    string temp= s.substr(i,j-i+1);
                    if(ans=="" || temp.length()<ans.length() || (temp.length()== ans.length() && temp<ans))
                    {
                        ans=temp;
                    }
                    break;
                }
            }
        }
        return ans;
    }
};