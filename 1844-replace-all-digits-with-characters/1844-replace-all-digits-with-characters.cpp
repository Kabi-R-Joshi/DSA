class Solution {
public:
    string replaceDigits(string s) {
        string ans="";
        int n=s.length();
        for(int i=0;i<n;i+=2)
        {
            ans.push_back(s[i]);
            if(i+1<n)
            {
                ans.push_back(s[i]+s[i+1]-'0');
            }
        }
        return ans;
    }
};