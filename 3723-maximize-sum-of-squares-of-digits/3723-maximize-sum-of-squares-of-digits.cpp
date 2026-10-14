class Solution {
public:
    string maxSumOfSquares(int num, int sum)
    {
        string ans="";

        for(int i=0;i<num;i++)
        {
            
            if(sum>0)
            {
                int val=min(sum,9);
                ans.push_back('0'+val);
                sum-=min(sum,9);
            }
            else
            {
                ans.push_back('0');
            }
        }
        if(sum>0)
        {
            return "";
        }
        return ans;  
    }
};