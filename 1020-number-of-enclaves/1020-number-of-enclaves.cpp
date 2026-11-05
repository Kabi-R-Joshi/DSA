class Solution {
public:
    int numEnclaves(vector<vector<int>>& grid) {
        int dx[]={0, 1, 0 ,-1};
        int dy[]={1, 0 , -1 ,0};
        int n=grid.size();
        int m=grid[0].size();
        queue<pair<int, int >>q;
        for(int i=0;i<n;i++)
        {
            if(grid[i][0]==1 )
            {
                grid[i][0]=0;
                q.push({i,0});
            }
            if(grid[i][m-1]==1 )
            {
                grid[i][m-1]=0;
                q.push({i,m-1});
            }
        }
        for(int i=0;i<m;i++)
        {
            if(grid[0][i]==1 )
            {
                grid[0][i]=0;
                q.push({0,i});
            }
            if(grid[n-1][i]==1 )
            {
                grid[n-1][i]=0;
                q.push({n-1,i});
            }
        }
        while(!q.empty())
        {
            int x=q.front().first;
            int y=q.front().second;
            q.pop();
            for(int i=0;i<4;i++)
            {
                int nx=x+dx[i];
                int ny=y+dy[i];
                if(nx>=0 && ny>=0 && nx<n && ny<m && grid[nx][ny]==1)
                {
                    grid[nx][ny]=0;
                    q.push({nx,ny});
                }
            }
        }
        int ans=0;
        for(int i=0;i<n;i++)
        {
            for(int j=0;j<m;j++)
            {
                if(grid[i][j]==1)
                {
                    ans++;
                }
            }
        }
        return ans;

    }
};