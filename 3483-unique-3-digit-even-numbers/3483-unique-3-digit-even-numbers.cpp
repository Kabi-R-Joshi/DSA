class Solution
{
public:
    int totalNumbers(vector<int>& digits)
    {
        // set<int> st;
        // for(int i=0;i<digits.size();i++)
        // {
        //     for(int j=0;j<digits.size();j++)
        //     {
        //         if(i==j)
        //         {
        //             continue;
        //         }
        //         for(int k=0;k<digits.size();k++)
        //         {
        //             if(j==k || i==k)
        //             {
        //                 continue;
        //             }
        //             if(digits[i]!=0)
        //             {
        //                 int x=digits[i]*100 + digits[j]*10 + digits[k];
        //                 if(x%2==0)
        //                 {
        //                     st.insert(x);
        //                 }
        //             }
        //         }
        //     }
        // }
        // return st.size();

        vector<int > f(10,0);
        for(int i=0;i<digits.size();i++)
        {
            f[digits[i]]++;
        }
        int ans=0;
        for(int i=100;i<999;i+=2)
        {
            vector<int> temp=f;
            int x=i;
            int first=x%10;
            x/=10;
            int sec=x%10;
            x/=10;
            int th=x%10;
            if(temp[first]--==0)
            {
                continue;
            }
            if(temp[sec]--==0)
            {
                continue;
            }
            if(temp[th]--==0)
            {
                continue;
            }
            ans++;
        }
        return ans;
        
    }
};