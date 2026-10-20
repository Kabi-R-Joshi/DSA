class Solution {
public:

    bool check(vector<int>&curr, vector<int> &prev)
    {
        if(curr[0]>=prev[0] && curr[1]>=prev[1] && curr[2]>=prev[2])
        {
            return true;
        }
        return false;
    }

    // Recursion TC--> O(2^n)

    int recur(vector<vector<int>>& arr, int prev, int curr)
    {
        if(curr>=arr.size())
        {
            return 0;
        }
        int take=0;
        if(prev==-1 || check(arr[curr],arr[prev]))
        {
            take+=arr[curr][2]+recur(arr,curr,curr+1);
        }
        int not_take= 0+recur(arr,prev,curr+1);
        return max(take,not_take);
    }


    // DP Memoization

    int Mem_recur(vector<vector<int>>& arr, int prev, int curr,vector<vector<int>>&dp)
    {
        if(curr>=arr.size())
        {
            return 0;
        }
        if(dp[curr][prev+1]!=-1)
        {
            return dp[curr][prev+1];
        }
        int take=0;
        if(prev==-1 || check(arr[curr],arr[prev]))
        {
            take+=arr[curr][2]+Mem_recur(arr,curr,curr+1,dp);
        }
        int not_take= 0+Mem_recur(arr,prev,curr+1,dp);
        dp[curr][prev+1]=max(take,not_take);
        return dp[curr][prev+1];
    }


    // DP Tabulation 

    int Tab_recur(vector<vector<int>>& arr)
    {
        int n=arr.size();
        vector<vector<int>> dp(n+1,vector<int>(n+1,0));
        for(int curr=n-1;curr>=0;curr--)
        {
            for(int prev=curr-1;prev>=-1;prev--)
            {
                int take=0;
                if(prev==-1 || check(arr[curr],arr[prev]))
                {
                    take+=arr[curr][2]+dp[curr+1][curr+1];
                }
                int not_take= 0+dp[curr+1][prev+1];
                dp[curr][prev+1]= max(take,not_take);
            }
        }
        return dp[0][0];
    }

    int SO_dp(vector<vector<int>>& cuboids)
    {
        int n=cuboids.size();
        vector<int> cur(n+1,0);
        vector<int> next(n+1,0);
        for(int curr=n-1;curr>=0;curr--)
        {
            for(int prev=curr-1;prev>=-1;prev--)
            {
                int take=0;
                if(prev==-1 || check(cuboids[curr],cuboids[prev]))
                {
                    take+=cuboids[curr][2]+next[curr+1];
                }
                int not_take= next[prev+1];
                cur[prev+1]=max(take,not_take);
            }
            next=cur;
        }
        return next[0];
    }




    int LIS(vector<vector<int>>& cuboids)
    {
        // return recur(cuboids,-1,0);
        // int n=cuboids.size();
        // vector<vector<int>> dp(n,vector<int>(n+1,-1));
        // return Mem_recur(cuboids,-1,0,dp);
        // return Tab_recur(cuboids);
        return SO_dp(cuboids);
    }
    int maxHeight(vector<vector<int>>& cuboids) {
        for(int i=0;i<cuboids.size();i++)
        {
            sort(cuboids[i].begin(),cuboids[i].end());
        }
        sort(cuboids.begin(),cuboids.end());
        return LIS(cuboids);
    }
};