class Solution {
public:

    // DP Recursion 
    int solve_recur(vector<int>&prices, int idx, int buy, int limit)
    {
        if(idx>=prices.size())
        {
            return 0;
        }
        if(limit==0)
        {
            return 0;
        }
        int profit=0;
        if(buy)
        {
            int kin= -prices[idx]+ solve_recur(prices,idx+1,0,limit);
            int Na_kin= 0+ solve_recur(prices,idx+1,1,limit);
            profit=max(kin, Na_kin);
        }
        else
        {
            int bech= prices[idx]+ solve_recur(prices,idx+1,1,limit-1);
            int Na_bech= 0+ solve_recur(prices,idx+1,0,limit);
            profit=max(bech, Na_bech);
        }
        return profit;
    }

    

    // DP Memoization

    int solve_Mem(vector<int>&prices, int idx, int buy, int limit,vector<vector<vector<int>>>&dp)
    {
        if(idx>=prices.size())
        {
            return 0;
        }
        if(limit==0)
        {
            return 0;
        }
        if(dp[idx][buy][limit]!=-1)
        {
            return dp[idx][buy][limit];
        }
        int profit=0;
        if(buy)
        {
            int kin= -prices[idx]+ solve_Mem(prices,idx+1,0,limit,dp);
            int Na_kin= 0+ solve_Mem(prices,idx+1,1,limit,dp);
            profit=max(kin, Na_kin);
        }
        else
        {
            int bech= prices[idx]+ solve_Mem(prices,idx+1,1,limit-1,dp);
            int Na_bech= 0+ solve_Mem(prices,idx+1,0,limit,dp);
            profit=max(bech, Na_bech);
        }
        return dp[idx][buy][limit]=profit;
    }


    
    //  DP Tabulation 



    int solve_Tab(vector<int>&prices, int k)
    {
        int n=prices.size();
        vector<vector<vector<int>>>dp (n+1,vector<vector<int>>(2,vector<int>(k+1,0)));
        for(int idx=n-1;idx>=0;idx--)
        {
            for(int buy=0;buy<=1;buy++)
            {
                for(int limit=1;limit<=k;limit++)
                {
                    int profit=0;
                    if(buy)
                    {
                        int kin= -prices[idx]+ dp[idx+1][0][limit];
                        int Na_kin= 0+ dp[idx+1][1][limit];
                        profit=max(kin, Na_kin);
                    }
                    else
                    {
                        int bech= prices[idx]+ dp[idx+1][1][limit-1];
                        int Na_bech= 0+ dp[idx+1][0][limit];
                        profit=max(bech, Na_bech);
                    }
                    dp[idx][buy][limit]=profit;
                }
            }
        }
        return dp[0][1][k];
    }



     //  DP Space Optimization

    int solve_SO(vector<int>&prices,int k)
    {
        int n=prices.size();
        // vector<vector<vector<int>>>dp (n+1,vector<vector<int>>(2,vector<int>(3,0)));
        vector<vector<int>> curr(2,vector<int>(k+1,0));
        vector<vector<int>> next(2,vector<int>(k+1,0));
        for(int idx=n-1;idx>=0;idx--)
        {
            for(int buy=0;buy<=1;buy++)
            {
                for(int limit=1;limit<=k;limit++)
                {
                    int profit=0;
                    if(buy)
                    {
                        int kin= -prices[idx]+next[0][limit];
                        int Na_kin= 0+ next[1][limit];
                        profit=max(kin, Na_kin);
                    }
                    else
                    {
                        int bech= prices[idx]+ next[1][limit-1];
                        int Na_bech= 0+ next[0][limit];
                        profit=max(bech, Na_bech);
                    }
                    curr[buy][limit]=profit;
                }
                next=curr;
            }
        }
        return next[1][k];
    }

    int maxProfit(int k, vector<int>& prices) {
        // return solve_recur(prices,0,1,k);
        // int n=prices.size();
        // vector<vector<vector<int>>>dp (n+1,vector<vector<int>>(2,vector<int>(k+1,-1)));
        // return solve_Mem(prices,0,1,k,dp);
        return solve_Tab(prices,k);
        // return solve_SO(prices,k);
    }
};