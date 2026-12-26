class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) 
    {
        vector<int> arr(101,0);
        for(int i=0;i<bulbs.size();i++)
        {
            arr[bulbs[i]]^=1;
        }
        vector<int> ans;
        for(int i=1;i<101;i++)
        {
            if(arr[i])
            {
                ans.push_back(i);
            }
        }    
        return ans;
    }
};