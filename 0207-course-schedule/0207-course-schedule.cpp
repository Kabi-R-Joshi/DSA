class Solution {
public:

    bool dfs(vector<int>&visited, vector<int> &path, vector<vector<int>>&adj, int node)
    {
        visited[node]=1;
        path[node]=1;
        for(auto it: adj[node])
        {
            if(!visited[it])
            {
                if(dfs(visited,path, adj, it))
                {
                    return true;
                }
            }
            else if(path[it])
            {
                return true;
            }
        }
        path[node]=0;
        return false;
    }
    bool canFinish(int n, vector<vector<int>>& arr) 
    {
        vector<vector<int>> adj(n);
        for(int i=0;i<arr.size();i++)
        {
            int u=arr[i][0];
            int v=arr[i][1];
            adj[v].push_back(u);
        }
        vector<int> visited(n,0);
        vector<int> path(n,0);
        for(int i=0;i<n;i++)
        {
            if(!visited[i])
            {
                if(dfs(visited, path , adj, i))
                {
                    return false;
                }
            }
        }
        return true;
    }
};