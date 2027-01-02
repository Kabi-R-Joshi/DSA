class Solution {
public:
    int secondHighest(string s) 
    {
        vector<int> ans(10,0);
        for(auto it: s)
        {
            if('9'-it>=0)
            {
                ans[it-'0']++;
            }
        }
        int x=0;
        for(int i=9;i>=0;i--)
        {
            if(ans[i]>0)
            {
                x++;
            }
            if(x==2)
            {
                return i;
            }
        }
        return -1;  
    }
};