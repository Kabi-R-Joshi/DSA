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
        vector<int>indegree(n,0);
        for(int i=0;i<n;i++)
        {
            for(auto it: adj[i])
            {
                indegree[it]++;
            }
        }
        queue<int> q;
        for(int i=0;i<n;i++)
        {
            if(indegree[i]==0)
            {
                q.push(i);
                visited[i]=1;
            }
        }
        int cnt=0;
        while(!q.empty())
        {
            int x=q.front();
            q.pop();
            cnt++;
            for(auto it: adj[x])
            {
                if(!visited[it])
                {
                    indegree[it]--;
                    if(indegree[it]==0)
                    {
                        q.push(it);
                    }
                }
            }
        }
        if(cnt==n)
        {
            return true;
        }
        return false;

    }
};