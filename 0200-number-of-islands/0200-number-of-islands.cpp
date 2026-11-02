class Solution {
public:
    void dfs(vector<vector<int>>&visited , vector<vector<char>>&grid, int n , int m , int i , int j)
    {
        visited[i][j]=1;
        if(i+1<n && !visited[i+1][j] && grid[i+1][j]=='1')
        {
            dfs(visited, grid , n , m, i+1, j);
        }
        if(i-1>=0 && !visited[i-1][j] && grid[i-1][j]=='1')
        {
            dfs(visited, grid , n , m, i-1, j);
        }
        if(j-1>=0 && !visited[i][j-1] && grid[i][j-1]=='1')
        {
            dfs(visited, grid , n , m, i, j-1);
        }
        if(j+1<m && !visited[i][j+1] && grid[i][j+1]=='1')
        {
            dfs(visited, grid , n , m, i, j+1);
        }
        
    }

    void bfs(vector<vector<int>>&visited , vector<vector<char>>&grid, int n , int m , int x , int y)
    {
        queue<pair<int,int>> q;
        q.push({x,y});
        while(!q.empty())
        {
            int i=q.front().first;
            int j=q.front().second;
            q.pop();

            if(i+1<n && !visited[i+1][j] && grid[i+1][j]=='1')
            {
                visited[i+1][j]=1;
                q.push({i+1,j});
            }
            if(i-1>=0 && !visited[i-1][j] && grid[i-1][j]=='1')
            {
                visited[i-1][j]=1;
                q.push({i-1,j});
            }
            if(j-1>=0 && !visited[i][j-1] && grid[i][j-1]=='1')
            {
                visited[i][j-1]=1;
                q.push({i,j-1});
            }
            if(j+1<m && !visited[i][j+1] && grid[i][j+1]=='1')
            {
                visited[i][j+1]=1;
                q.push({i,j+1});
            }
        }  
    }
    int numIslands(vector<vector<char>>& grid) 
    {
        int n=grid.size();
        int m=grid[0].size();
        vector<vector<int>> visited(n,vector<int>(m,0));
        int ans=0;
        for(int i=0;i<n;i++)
        {
            for(int j=0;j<m;j++)
            {
                if(!visited[i][j] && grid[i][j]=='1')
                {
                    ans++;
                    bfs(visited, grid, n, m, i,j);
                }
            }
        }
        return ans;
    }
};