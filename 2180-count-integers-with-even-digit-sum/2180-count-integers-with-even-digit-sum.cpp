class Solution 
{
    private:
    bool solve(int num)
    {
        int sum=0;
        while(num>0)
        {
            sum+=num%10;
            num/=10;
        }
        if(sum&1)
        {
            return false;
        }
        else
        {
            return true;
        }
    }
public:
    int countEven(int num) 
    {
        int ans =0;
        for(int i=num;i>=2;i--)
        {
            if(solve(i))
            {
                ans++;
            }
        }
        return ans;
    }
};