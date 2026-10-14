class Solution
{
    private:
    void solve(vector<vector<int>> &ans , int n , int k, int x,vector<int> &put)
    {
        if(put.size()>=k)
        {
            ans.push_back(put);
            return;
        }
        for(int i=x;i<=n;i++)
        {
            put.push_back(i);
            solve(ans,n,k,i+1,put);
            put.pop_back();
        }
    }
public:
    vector<vector<int>> combine(int n, int k) 
    {
        vector<vector<int>>arr ;
        vector<int> put;
        solve(arr,n,k,1,put);
        return arr;
    }
};