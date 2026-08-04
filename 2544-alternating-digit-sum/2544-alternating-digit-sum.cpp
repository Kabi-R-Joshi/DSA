class Solution {
public:
    int alternateDigitSum(int n) 
    {
        vector<int> ans;
        while(n>0)
        {
            ans.push_back(n%10);
            n/=10;
        }
        bool plus=true;
        int anss=0;
        for(int i=ans.size()-1;i>=0;i--)
        {
            if(plus)
            {
                anss+=ans[i];
                plus=false;
            }
            else
            {
                anss-=ans[i];
                plus=true;
            }
        }
        return anss;
        
    }
};