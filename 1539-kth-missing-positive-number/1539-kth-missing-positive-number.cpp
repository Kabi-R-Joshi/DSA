class Solution {
public:
    int findKthPositive(vector<int>& arr, int k) 
    {
        int x=1;
        int n=arr.size();
        int i=0;
        while(k)
        {
            if(i<n&&  arr[i]==x)
            {
                i++;
            }
            else
            {
                k--;
            }
            x++;
        }
        return x-1;
    }
};