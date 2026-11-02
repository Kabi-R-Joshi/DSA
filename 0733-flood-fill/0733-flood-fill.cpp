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
    vector<vector<int>> floodFill(vector<vector<int>>& image, int sr, int sc, int color) 
    {
        int n=image.size();
        int m= image[0].size();
        int x=image[sr][sc];
        vector<vector<int>> v(n,vector<int>(m,0));
        dfs(image,v,sr,sc,color,n,m,x);
        return image;
    }
};