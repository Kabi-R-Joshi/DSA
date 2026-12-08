class Solution {
public:

    void dfs(vector<vector<char>>&grid, vector<vector<int>>& visited, int i , int j, int dx[], int dy[], int n , int m)
    {
        visited[i][j]=1;
        for(int k=0;k<4;k++)
        {
            int nx=i+dx[k];
            int ny=j+dy[k];
            if(nx>=0 && ny>=0 && nx<n && ny<m && !visited[nx][ny] && grid[nx][ny]=='1')
            {
                dfs(grid, visited , nx ,ny ,dx , dy, n ,m);
            }
        }
    }
    int numIslands(vector<vector<char>>& grid) 
    {
        int dx[]={1 , 0 , -1 , 0};
        int dy[]={0 , -1 , 0 , 1};
        int n=grid.size();
        int m=grid[0].size();
        vector<vector<int>> visited(n, vector<int> (m,0));
        int count=0;
        for(int i=0;i<n;i++)
        {
            for(int j=0;j<m;j++)
            {
                if(!visited[i][j] && grid[i][j]=='1')
                {
                    count++;
                    dfs(grid, visited, i,j,dx,dy,n ,m);
                }
            }
        }
        return count;
    }
};