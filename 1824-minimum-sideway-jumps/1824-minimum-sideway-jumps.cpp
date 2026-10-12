class Solution {
public:
    int solve(vector<int>& obstacles,int lane, int position)
    {
        int n=obstacles.size();
        if(position==n-1)
        {
            return 0;
        }
        if(obstacles[position+1]!=lane)
        {
            return solve(obstacles,lane,position+1);
        }
        else
        {
            int ans=INT_MAX;
            for(int i=1;i<=3;i++)
            {
                if(i!=lane && obstacles[position]!= i)
                {
                    ans=min(ans,1+solve(obstacles,i,position+1));
                }
            }
            return ans;
        }

    }




    // DP MEMOIZATION


    int solveMem(vector<int>& obstacles,int lane, int position,vector<vector<int>>&dp)
    {
        int n=obstacles.size();
        if(position==n-1)
        {
            return 0;
        }
        if(dp[lane][position]!=-1)
        {
            return dp[lane][position];
        }
        if(obstacles[position+1]!=lane)
        {
            return solveMem(obstacles,lane,position+1,dp);
        }
        else
        {
            int ans=INT_MAX;
            for(int i=1;i<=3;i++)
            {
                if(i!=lane && obstacles[position]!= i)
                {
                    ans=min(ans,1+solveMem(obstacles,i,position+1,dp));
                }
            }
            dp[lane][position]=ans;
            return dp[lane][position];
        }

    }



    //DP Tabulation


    int solveTab(vector<int>& obstacles)
    {
        int n=obstacles.size()-1;
        vector<vector<int>> dp(4,vector<int>(n+1,INT_MAX));
        dp[0][n]=0;
        dp[1][n]=0;
        dp[2][n]=0;
        dp[3][n]=0;
        int ans=INT_MAX;
        for(int position=n-1;position>=0;position--)
        {
            for(int lane=1;lane<=3;lane++)
            {
                if(obstacles[position+1]!=lane)
                {
                    dp[lane][position]=dp[lane][position+1];
                }
                else
                {
                    int ans=INT_MAX;
                    for(int i=1;i<=3;i++)
                    {
                        if(i!=lane && obstacles[position]!= i)
                        {
                            ans=min(ans,1+dp[i][position+1]);
                        }
                    }
                    dp[lane][position]=ans;
                }
            }
        }
        return min({dp[2][0],1+dp[1][0],1+dp[3][0]});

    }


    // DP Space Optimization



    int solveSO(vector<int>& obstacles)
    {
        int n=obstacles.size()-1;
        vector<int> curr(4,INT_MAX);
        vector<int> next(4,0);
        int ans=INT_MAX;
        for(int position=n-1;position>=0;position--)
        {
            for(int lane=1;lane<=3;lane++)
            {
                if(obstacles[position+1]!=lane)
                {
                    curr[lane]=next[lane];
                }
                else
                {
                    int ans=INT_MAX;
                    for(int i=1;i<=3;i++)
                    {
                        if(i!=lane && obstacles[position]!= i)
                        {
                            ans=min(ans,1+next[i]);
                        }
                    }
                    curr[lane]=ans;
                }
            }
            next=curr;
        }
        return min({next[2],1+next[1],1+next[3]});

    }

    int minSideJumps(vector<int>& obstacles) 
    {
        // vector<vector<int>> dp(4,vector<int> (obstacles.size(),-1));
        // return solve(obstacles,2,0);
        // return solveMem(obstacles,2,0,dp);
        // return solveTab(obstacles);
        return solveSO(obstacles);
    }
};