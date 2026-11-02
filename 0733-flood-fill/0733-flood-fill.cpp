class Solution {
public:
    void dfs(vector<vector<int>>& arr, vector<vector<int>> &visited,int i, int j, int color,int n, int m, int x)
    {
        visited[i][j]=1;
        arr[i][j]=color;
        if(i+1<n && !visited[i+1][j] && arr[i+1][j]==x)
        {
            dfs(arr, visited , i+1, j,color,n,m,x);
        }
        if(i-1>=0 && !visited[i-1][j] && arr[i-1][j]==x)
        {
            dfs(arr, visited , i-1, j,color,n,m,x);
        }
        if(j-1>=0 && !visited[i][j-1] &&  arr[i][j-1]==x)
        {
            dfs(arr, visited , i, j-1 , color,n,m,x);
        }
        if(j+1<m && !visited[i][j+1] &&  arr[i][j+1]==x)
        {
            dfs(arr, visited , i, j+1,color,n,m,x);
        }


    }

    void bfs(vector<vector<int>>& arr, vector<vector<int>> &visited,int x, int y, int color,int n, int m, int k)
    {
        queue<pair<int,int>>q;
        q.push({x,y});
        visited[x][y]=1;
        while(!q.empty())
        {
            int i=q.front().first;
            int j=q.front().second;
            q.pop();
            arr[i][j]=color;
            if(i+1<n && !visited[i+1][j] && arr[i+1][j]==k)
            {
                visited[i+1][j]=1;
                q.push({i+1,j});
            }
            if(i-1>=0 && !visited[i-1][j] && arr[i-1][j]==k)
            {
                visited[i-1][j]=1;
                q.push({i-1,j});
            }
            if(j-1>=0 && !visited[i][j-1] &&  arr[i][j-1]==k)
            {
                visited[i][j-1]=1;
                q.push({i,j-1});
            }
            if(j+1<m && !visited[i][j+1] &&  arr[i][j+1]==k)
            {
                visited[i][j+1]=1;
                q.push({i,j+1});
            }
        }
    }
    vector<vector<int>> floodFill(vector<vector<int>>& image, int sr, int sc, int color) 
    {
        int n=image.size();
        int m= image[0].size();
        int x=image[sr][sc];
        vector<vector<int>> v(n,vector<int>(m,0));
        bfs(image,v,sr,sc,color,n,m,x);
        return image;
    }
};