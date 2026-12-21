class Solution {
public:
    int findCheapestPrice(int n, vector<vector<int>>& flights, int src, int dst, int k) 
    {
        vector<vector<pair<int,int>>>adj(n);
        for(int i=0;i<flights.size();i++)
        {
            int u=flights[i][0];
            int v=flights[i][1];
            int wt=flights[i][2];
            adj[u].push_back({v,wt});
        }
        queue<pair<int,pair<int,int>>>pq;
        pq.push({0,{src,0}});
        vector<int> dist(n,1e9);
        dist[src]=0;
        while(!pq.empty())
        {
            int node= pq.front().second.first;
            int wt= pq.front().first;
            int step= pq.front().second.second;
            pq.pop();
            if(step>k)
            {
                continue;
            }
            for(auto it: adj[node])
            {
                int new_node=it.first;
                int new_wt=it.second;
                if(new_wt+wt<dist[new_node] && step <= k)
                {
                    dist[new_node]=new_wt+wt;
                    pq.push({dist[new_node],{new_node,step+1}});
                }
            }
        }
        if(dist[dst]==1e9)
        {
            return -1;
        }
        return dist[dst];

    }
};

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna