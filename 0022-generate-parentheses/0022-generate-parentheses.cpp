class Solution {
    private:
    void solve(int n,vector<string> &ans,int open,int close,string s)
    {
        if(s.length()==2*n)
        {
            ans.push_back(s);
            return;
        }
        if(open<n)
        {
            s.push_back('(');
            solve(n,ans,open+1,close,s);
            s.pop_back();
        }
           
        if(close<open)
        {
            s.push_back(')');
            solve(n,ans,open,close+1,s);
            s.pop_back();
        }
    }
public:
    vector<string> generateParenthesis(int n)
    {
        vector<string> ans;
        solve(n,ans,0,0,"");
        return ans;
    }
};