class Solution {
public:
    int findParent(int x, vector<int>&parent)
    {
        if(parent[x]==x)
        {
            return x;
        }
        return parent[x]=findParent(parent[x],parent);
    }
    void Union(int u, int v, vector<int>&parent, vector<int> &size)
    {
        int uu=findParent(u,parent);
        int vv=findParent(v,parent);
        if(uu==vv)
        {
            return;
        }
        if(size[uu]<size[vv])
        {
            parent[uu]=vv;
            size[vv]+=size[uu];
        }
        else
        {
            parent[vv]=uu;
            size[uu]+=size[vv];
        }
    }
    int removeStones(vector<vector<int>>& stones) 
    {
        // int n=0;
        // int m=0;
        // for(int i=0;i<stones.size();i++)
        // {
        //     n=max(n,stones[i][0]);
        //     m=max(m,stones[i][1]);
        // }
        // n++;
        // m++;
        // int n=stones.size();
        // vector<int> parent(n);
        // vector<int> size(n,1);
        // for(int i=0;i<n;i++)
        // {
        //     parent[i]=i;
        // }
        // vector<vector<int>>grid(n, vector<int>(m,0));
        // for(int i=0;i<stones.size();i++)
        // {
        //     int x=stones[i][0];
        //     int y=stones[i][1];
        //     grid[x][y]=1;
        // }
        // for(int i=0;i<n;i++)
        // {
        //     for(int j=0;j<n;j++)
        //     {
        //         if(stones[i][0] == stones[j][0] || stones[i][1] == stones[j][1])
        //         {
        //             Union(i, j, parent, size);
        //         }
        //     }
        // }
        // int ans=0;
        // for(int i=0;i<n;i++)
        // {
        //     if(parent[i]==i)
        //     {
        //         ans+=size[i]-1;
        //     }
        // }
        // return ans;


        int n=0;
        int m=0;
        for(int i=0;i<stones.size();i++)
        {
            n=max(n,stones[i][0]);
            m=max(m,stones[i][1]);
        }
        n++;
        m++;
        vector<int> parent(n+m+1);
        vector<int> size(n+m+1,1);
        for(int i=0;i<n+m+1;i++)
        {
            parent[i]=i;
        }
        set<int> st;
        for(int i=0;i<stones.size();i++)
        {
            int row=stones[i][0];
            int col=stones[i][1]+n;
            Union(row,col, parent, size);
            st.insert(row);
            st.insert(col);
        }
        int ans=0;
        for(auto it : st)
        {
            if(findParent(it,parent)==it)
            {
                ans++;
            }
        }
        ans=stones.size()-ans;
        return ans;
    }
};