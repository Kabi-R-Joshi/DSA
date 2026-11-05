int dx[]={0,1, 0 ,-1};
int dy[]={1,0, -1, 0};
class Solution {
public:
    
    void dfs(vector<vector<char>>& board, vector<vector<int>> &visited, int n, int m, int i, int j)
    {
        
        visited[i][j]=1;
        for(int k=0;k<4;k++)
        {
            int x=i+dx[k];
            int y=j+dy[k];
            if(x>=0 && x<n && y>=0 && y<m && board[x][y]=='O' && !visited[x][y])
            {
                dfs(board,visited,n,m,x,y);
            }
        }
    }
    void solve(vector<vector<char>>& board) 
    {
        int n=board.size();
        int m= board[0].size();
        vector<vector<int>> visited(n, vector<int> (m,0));
        for(int i=0;i<n;i++)
        {
            if(board[i][0]=='O' && !visited[i][0])
            {
                dfs(board, visited, n,m, i , 0);
            }
        }
        for(int i=0;i<n;i++)
        {
            if(board[i][m-1]=='O' && !visited[i][m-1])
            {
                dfs(board, visited, n,m, i , m-1);
            }
        }

        for(int i=0;i<m;i++)
        {
            if(board[0][i]=='O' && !visited[0][i])
            {
                dfs(board, visited, n,m, 0 , i);
            }
        }
        for(int i=0;i<m;i++)
        {
            if(board[n-1][i]=='O' && !visited[n-1][i])
            {
                dfs(board, visited, n,m, n-1 , i);
            }
        }
        for(int i=1;i<n-1;i++)
        {
            for(int j=1;j<m-1;j++)
            {
                if(board[i][j]=='O' && !visited[i][j])
                {
                    board[i][j]='X';
                }
            }
        }     
    }
};