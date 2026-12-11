class Solution {
public:
    bool dfs(vector<int>&visited, vector<vector<int>> &graph, vector<int> &path, int n , int idx)
    {
        path[idx]=1;
        visited[idx]=1;
        for(auto it: graph[idx])
        {
            if(!visited[it])
            {
                if(dfs(visited, graph , path , n, it))
                {
                    return true;
                }
            }
            else if(path[it])
            {
                return true;
            }
        }
        path[idx]=0;
        return false;
    }
    vector<int> eventualSafeNodes(vector<vector<int>>& graph) {
        int n=graph.size();
        vector<int> visited(n,0);
        vector<int> path(n,0);
        for(int i=0;i<n;i++)
        {
            if(!visited[i])
            {
                if(dfs(visited,graph , path , n , i));
            }
        }
        vector<int> ans;
        for(int i=0;i<n;i++)
        {
            if(path[i]==0)
            {
                ans.push_back(i);
            }
        }
        return ans;
    }
};