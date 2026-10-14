class Solution {
public:

    string add(string a, string b)
    {
        int n=a.size();
        a[n-1]=(a[n-1]-'0') + (b[0]-'0');
        return a;
    }
    string maxSumOfSquares(int num, int sum)
    {
        string ans="";

        for(int i=0;i<num;i++)
        {
            if(i==0)
            {
                int x=min(sum,9);
                ans.push_back('0'+x);
                sum-=min(sum,9);
                continue;
            }
            if(sum>0)
            {
                int val=min(sum,9);
                ans.push_back('0'+val);
                // string x= to_string(val);
                // string p= add(ans,x);
                // ans.push_back(p);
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