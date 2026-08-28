class Solution {
public:
    int countPrimeSetBits(int left, int right)
    {
        int ans=0;
        for(int i=left;i<=right;i++)
        {
            if(__builtin_popcount(i)==2 || __builtin_popcount(i)==3 || __builtin_popcount(i)==5 || __builtin_popcount(i)==7 || __builtin_popcount(i)==11 || __builtin_popcount(i)==13 || __builtin_popcount(i)==17 || __builtin_popcount(i)==19)
            {
                ans++;
            }
        }
        return ans;
    }
};