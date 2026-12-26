class Solution {
public:
    void dfs(vector<vector<int>>& isConnected, vector<int>& visited, int node, int n)
    {
        visited[node]=1;
        for(int i=1;i<=n;i++)
        {
            // if(i==node)
            //     continue;
            if(isConnected[node-1][i-1] == 1 && !visited[i])
            {
                dfs(isConnected, visited, i, n);
            }
        }
    }
    int findCircleNum(vector<vector<int>>& isConnected) 
    {
        int n=isConnected.size();
        vector<int> visited(n+1,0);
        int ans=0;
        for(int i=1;i<=n;i++)
        {
            if(!visited[i])
            {
                ans++;
                dfs(isConnected, visited,i,n);
            }
        }
        return ans;
    }
};