class Solution {
public:

    int findParent(int x, vector<int>& parent )
    {
        if(parent[x]==x)
        {
            return x;
        }
        return parent[x]=findParent(parent[x],parent);
    }
    void Union(int i, int j , vector<int> &parent, vector<int> &rank)
    {
        int u=findParent(i,parent);
        int v=findParent(j,parent);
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
            parent[v]=u;
            rank[u]++;
        }
    }
    vector<vector<string>> accountsMerge(vector<vector<string>>& accounts) 
    {
        unordered_map<string, int >mp;
        int n=accounts.size();
        vector<int> parent(n);
        vector<int> rank(n,0);
        for(int i=0;i<n;i++)
        {
            parent[i]=i;
        }
        for(int i=0;i<n;i++)
        {
            for(int j=1;j<accounts[i].size();j++)
            {
                string mail=accounts[i][j];
                if(!mp.count(mail))
                {
                    mp[mail]=i;
                }
                else
                {
                    Union(i,mp[mail],parent,rank);
                }
            }
        }
        vector<vector<string>> ans;
        vector<vector<string>> merge(n);
        for(auto it: mp)
        {
            string mail=it.first;
            int node=findParent(mp[mail], parent);
            merge[node].push_back(mail);
        }
        for(int i=0;i<n;i++)
        {
            if(!merge[i].empty())
            {
                sort(merge[i].begin(),merge[i].end());
                vector<string> temp;
                temp.push_back(accounts[i][0]);
                for(auto it : merge[i])
                {
                    temp.push_back(it);
                }
                ans.push_back(temp);
            }
        }
        return ans;
    }
};