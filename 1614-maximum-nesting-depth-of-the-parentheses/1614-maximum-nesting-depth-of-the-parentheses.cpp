class Solution {
public:
    int maxDepth(string s) 
    {
        int ans=0;
        int curr=0;
        for(int i=0;i<s.length();i++)
        {
            if(s[i]=='(')
            {
                curr++;
            }
            else if(s[i]==')')
            {
                ans=max(curr,ans);
                curr--;
            }
        }
        return ans;
    }
};