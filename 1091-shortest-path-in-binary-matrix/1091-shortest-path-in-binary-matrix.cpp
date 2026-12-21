class Solution {
public:
    int shortestPathBinaryMatrix(vector<vector<int>>& mat) {
        int n=mat.size();
        int m=mat[0].size();
        vector<vector<int>>dist(n,vector<int>(m,1e9));
        if(mat[0][0] == 1|| mat[n-1][m-1] == 1)
            return -1;
        priority_queue<pair<int,pair<int,int>>, vector<pair<int,pair<int,int>>> , greater<pair<int,pair<int,int>>>>pq;
        pq.push({1,{0,0}});
        int dx[] = {1, 1, 1, 0, 0, -1, -1, -1};
        int dy[] = {-1, 0, 1, -1, 1, -1, 0, 1};
        dist[0][0]=1;
        while(!pq.empty())
        {
            int wt=pq.top().first;
            int x=pq.top().second.first;
            int y=pq.top().second.second;
            pq.pop();
            if(x ==n-1 && y ==m-1)
                return wt;
            if(wt > dist[x][y])
                continue;
            for(int i=0;i<8;i++)
            {
                int nx=x+dx[i];
                int ny=y+dy[i];
                if(nx<n && nx>=0 && ny<m && ny>=0 && dist[nx][ny]>1+wt && mat[nx][ny]==0)
                {
                    dist[nx][ny]=1+wt;
                    if(nx==n-1&& ny==m-1)
                    {
                        return wt+1;
                    }
                    pq.push({dist[nx][ny],{nx,ny}});
                }
            }
        }
        return -1;
    }
};