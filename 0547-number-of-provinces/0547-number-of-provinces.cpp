class Solution {
public:
    int findparent(int x,vector<int>& parent)
    {
        if(parent[x]==x)
        {
            return x;
        }
        return parent[x]=findparent(parent[x], parent);
    }
    void Union(int i, int j, vector<int>&parent, vector<int> &rank)
    {
        int u=findparent(i,parent);
        int v=findparent(j,parent);
        if(u==v)
        {
            return;
        }
        if(rank[u]<rank[v])
        {
            parent[u]=v;
        }
        else if(rank[u]>rank[v])
        {
            parent[v]=u;
        }
        else
        {
            parent[u]=v;
            rank[v]++;
        }
    }

    int findCircleNum(vector<vector<int>>& isConnected) 
    {
        int n=isConnected.size();
        vector<int> parent(n);
        vector<int> rank(n,0);
        for(int i=0;i<n;i++)
        {
            parent[i]=i;
        }
        for(int i=0;i<n;i++)
        {
            for(int j=0;j<n;j++)
            {
                if(isConnected[i][j]==1)
                    Union(i,j,parent,rank);
            }
        }
        int ans=0;
        for(int i=0;i<n;i++)
        {
            if(findparent(i,parent)==i)
            {
                ans++;
            }
        }
        return ans;
    }
};