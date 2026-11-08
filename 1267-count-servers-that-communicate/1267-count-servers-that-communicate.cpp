int dx[]={0,1,0, -1};
int dy[]={1,0,-1,0};
class Solution {
public:
    void dfs(vector<vector<int>>& visited,vector<vector<int>>& grid, int i, int j, int n, int m, int &cnt)
    {
        visited[i][j]=1;
        cnt++;
        for(int k=0;k<m;k++)
        {
            if(grid[i][k]==1 && !visited[i][k])
            {
                dfs(visited, grid, i, k, n, m , cnt);
            }
        }
        for(int l=0;l<n;l++)
        {
            if(grid[l][j]==1 && !visited[l][j])
            {
                dfs(visited, grid, l, j, n, m , cnt);
            }
        }
    }
    int countServers(vector<vector<int>>& grid) {
        int n=grid.size();
        int m=grid[0].size();
        vector<vector<int>> visited(n, vector<int> (m,0));
        // vector<vector<int>> check(n,vector<int>(m,0));
        int ans=0;
        for(int i=0;i<n;i++)
        {
            for(int j=0;j<m;j++)
            {
                if(!visited[i][j] && grid[i][j]==1)
                {
                    int cnt=0;
                    dfs(visited,grid,i,j,n,m,cnt);
                    if(cnt>1)
                    {
                        ans+=cnt;
                    }
                }

            }
        }
        return ans;
        
        
    }
};