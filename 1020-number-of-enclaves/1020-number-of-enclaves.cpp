int dx[]={0, 1, 0 ,-1};
int dy[]={1, 0 , -1 ,0};
class Solution {
public:

    void dfs(vector<vector<int>>& grid, vector<vector<int>>&visited, int i, int j, int n, int m)
    {
        visited[i][j]=1;
        for(int k=0;k<4;k++)
        {
            int x=i+dx[k];
            int y=j+dy[k];
            if(x>=0 && y>=0 && x<n && y<m && !visited[x][y] && grid[x][y]==1)
            {
                dfs(grid , visited , x,y, n, m);
            }
        }
    }
    int numEnclaves(vector<vector<int>>& grid)
    {
        int n=grid.size();
        int m=grid[0].size();
        vector<vector<int>> visited(n, vector<int>(m,0));
        for(int i=0;i<n;i++)
        {
            if(grid[i][0]==1 && !visited[i][0])
            {
                dfs(grid,visited,i,0 , n, m);
            }
        }
        for(int i=0;i<n;i++)
        {
            if(grid[i][m-1]==1 && !visited[i][m-1])
            {
                dfs(grid,visited,i,m-1 , n, m);
            }
        }
        for(int i=0;i<m;i++)
        {
            if(grid[0][i]==1 && !visited[0][i])
            {
                dfs(grid,visited,0,i , n, m);
            }
        }
        for(int i=0;i<m;i++)
        {
            if(grid[n-1][i]==1 && !visited[n-1][i])
            {
                dfs(grid,visited,n-1,i , n, m);
            }
        }

        int ans=0;

        for(int i=0;i<n;i++)
        {
            for(int j=0;j<m;j++)
            {
                if(grid[i][j]==1 && !visited[i][j])
                {
                    ans++;
                }
            }
        }
        return ans;
    }
};