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



    int minSideJumps(vector<int>& obstacles) 
    {
        vector<vector<int>> dp(4,vector<int> (obstacles.size(),-1));
        // return solve(obstacles,2,0);
        return solveMem(obstacles,2,0,dp);
    }
};