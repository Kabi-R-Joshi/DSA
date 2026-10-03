class Solution {
public:
    int maxProduct(vector<int>& nums) 
    {
        int maxi=nums[0];
        int prod=1;
        int n=nums.size();
        for(int i=0;i<n;i++) // first to last 
        {
          prod*=nums[i];
          maxi=max(prod,maxi);
          if(prod==0)
            prod=1;
        }
        prod=1; 
        for(int i=n-1;i>=0;i--) // last to first 
        {
          prod*=nums[i];

          maxi=max(prod,maxi);
          if(prod==0)
           prod=1;
        }
        return maxi;
    }
};