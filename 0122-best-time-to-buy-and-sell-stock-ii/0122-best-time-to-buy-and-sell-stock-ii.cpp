class Solution {
public:
    int solve_recur(vector<int>&prices, int idx, int buy)
    {
        if(idx>=prices.size())
        {
            return 0;
        }
        int profit=0;
        if(buy)
        {
            int kin= -prices[idx]+ solve_recur(prices,idx+1,0);
            int Na_kin= 0 +solve_recur(prices,idx+1,1);
            profit=max(kin,Na_kin);
        }
        else
        {
            int bech= +prices[idx]+ solve_recur(prices,idx+1,1);
            int Na_bech= 0 +solve_recur(prices,idx+1,0);
            profit=max(bech,Na_bech);
        }
        return profit;
    }




    // DP Memoization 



    int solve_Mem(vector<int>&prices, int idx, int buy,vector<vector<int>> &dp)
    {
        if(idx>=prices.size())
        {
            return 0;
        }
        if(dp[idx][buy]!=-1)
        {
            return dp[idx][buy];
        }
        int profit=0;
        if(buy)
        {
            int kin= -prices[idx]+ solve_Mem(prices,idx+1,0,dp);
            int Na_kin= 0 +solve_Mem(prices,idx+1,1,dp);
            profit=max(kin,Na_kin);
        }
        else
        {
            int bech= +prices[idx]+ solve_Mem(prices,idx+1,1,dp);
            int Na_bech= 0 +solve_Mem(prices,idx+1,0,dp);
            profit=max(bech,Na_bech);
        }
        return dp[idx][buy]=profit;
    }


    // DP Tabulation


    int solve_Tab(vector<int>&prices)
    {
        int n=prices.size();
        vector<vector<int>> dp(n+1,vector<int> (2,0));

        for(int idx=n-1;idx>=0;idx--)
        {
            for(int buy=0;buy<=1;buy++)
            {
                int profit=0;
                if(buy)
                {
                    int kin= -prices[idx]+ dp[idx+1][0];
                    int Na_kin= 0 +dp[idx+1][1];
                    profit=max(kin,Na_kin);
                }
                else
                {
                    int bech= +prices[idx]+ dp[idx+1][1];
                    int Na_bech= 0 +dp[idx+1][0];
                    profit=max(bech,Na_bech);
                }
                dp[idx][buy]= profit;
            }
        }
        return dp[0][1];
    }



    //  DP Space Optimization


    int solve_SO(vector<int>&prices)
    {
        int n=prices.size();
        vector<int> curr(2,0);
        vector<int> next(2,0);

        for(int idx=n-1;idx>=0;idx--)
        {
            for(int buy=0;buy<=1;buy++)
            {
                int profit=0;
                if(buy)
                {
                    int kin= -prices[idx]+ next[0];
                    int Na_kin= 0 +next[1];
                    profit=max(kin,Na_kin);
                }
                else
                {
                    int bech= +prices[idx]+ next[1];
                    int Na_bech= 0 +next[0];
                    profit=max(bech,Na_bech);
                }
                curr[buy]= profit;
            }
            next=curr;
        }
        return next[1];
    }



    //  Iterative


    int Iterative(vector<int>& prices)
    {
        int profit=0;
        for(int i=0;i<prices.size()-1;i++)
        {
            if(prices[i+1]>prices[i])
            {
                profit+=prices[i+1]-prices[i];
            }
        }
        return profit;
    }
    int maxProfit(vector<int>& prices)
    {
        // int n=prices.size();
        // vector<vector<int>> dp(n,vector<int>(2,-1));
        // return solve_Mem(prices,0,1,dp);
        // return solve_recur(prices,0,1);
        // return solve_Tab(prices);
        // return solve_SO(prices);

        return Iterative(prices);
    }
};