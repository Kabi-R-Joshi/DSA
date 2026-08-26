class Solution {
public:
    void solve(vector<string> &ans, string &x, int n, int k=0)
    {
        if(k==n)
        {
            ans.push_back(x);
            return;
        }
        x[k]='1';
        solve(ans,x,n,k+1);
        if (k==0 || x[k-1]!='0')
        {
            x[k] ='0';
            solve(ans,x,n,k+1);
        }
    }
    vector<string> validStrings(int n)
    {
        vector<string> ans;
        string x="";
        for(int i=0;i<n;i++)
        {
            x.push_back('0');
        }
        solve(ans,x,n,0);
        return ans;
    }
};