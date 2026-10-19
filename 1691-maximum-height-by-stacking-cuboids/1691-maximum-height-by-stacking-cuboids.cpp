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
    int LIS(vector<vector<int>>& cuboids)
    {
        return recur(cuboids,-1,0);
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