class Solution {
public:
    int hammingDistance(int x, int y) {
        int ans=0;
        for(int i=0;i<32;i++)
        {
            if((x&(1LL<<i)) != (y&(1LL<<i)))
            {
                ans++;
            }
        }
        return ans;
    }
};