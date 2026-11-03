class Solution {
public:
    int orangesRotting(vector<vector<int>>& grid) 
    {
        int n=grid.size();
        int m=grid[0].size();
        queue<pair<pair<int,int>, int>>q;
        int cnt=0;
        vector<vector<int>>visited(n,vector<int> (m,0));
        for(int i=0;i<n;i++)
        {
            for(int j=0;j<m;j++)
            {
                if(grid[i][j]==2)
                {
                    visited[i][j]=2;
                    q.push({{i,j},0});
                }
                if(grid[i][j]==1)
                {
                    cnt++;
                }
            }
        }
        int ans=0;
        int dx[]={0, 1 , 0, -1};
        int dy[]={1, 0, -1, 0};
        while(!q.empty())
        {
            int x=q.front().first.first;
            int y=q.front().first.second;
            int t=q.front().second;

            ans=max(ans,t);
            q.pop();
            for(int i=0;i<4;i++)
            {
                int nx=x+dx[i];
                int ny=dy[i]+y;
                if(nx>=0 && nx<n && ny>=0 && ny<m && visited[nx][ny]!=2 && grid[nx][ny]==1)
                {
                    visited[nx][ny]=2;
                    q.push({{nx,ny},t+1});
                    cnt--;
                }
            }
        }
        // for(int i=0;i<n;i++)
        // {
        //     for(int j=0; j<m;j++)
        //     {
        //         if(visited[i][j]!=2 && grid[i][j]==1)
        //         {
        //             return -1;
        //         }
        //     }
        // }
        if(cnt>0)
        {
            return -1;
        }
        return ans;
    }
};