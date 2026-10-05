class Solution {
public:
    int maxProfit(vector<int>& arr) 
    {
        int cost=arr[0];
        int profit=0;
        for(int i=1;i<arr.size();i++)
        {
            if(arr[i]<cost)
            {
                cost=arr[i];
            }
            profit=max(profit,arr[i]-cost);
        }
        return profit;
    }
};