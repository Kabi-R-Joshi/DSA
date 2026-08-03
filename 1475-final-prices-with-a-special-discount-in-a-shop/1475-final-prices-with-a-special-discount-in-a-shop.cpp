class Solution {
public:
    vector<int> finalPrices(vector<int>& prices) 
    {
        vector<int>ans;
        for(int i=0;i<prices.size();i++)
        {
            bool check= true;
            for(int j=i+1;j<prices.size();j++)
            {
                if(prices[j]<=prices[i])
                {
                    ans.push_back(prices[i]-prices[j]);
                    check= false;
                    break;
                }
            }
            if(check)
            {
                ans.push_back(prices[i]);
            }
        } 
        return ans;
        
    }
};