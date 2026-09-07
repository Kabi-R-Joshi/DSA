class Solution {
public:
    int distinctSubseqII(string s) 
    {
        int n=s.length();
        vector<int> dp(n,1);
        int ans=0;
        int Mod=1e9+7;
        for(int i=0;i<n;i++)
        {
            for(int j=0;j<i;j++)
            {
                if(s[i]!=s[j])
                    dp[i]=(dp[i]+dp[j])%Mod;
            }
            ans=(ans+dp[i])%Mod;
        }
        return ans;
    }
};