class Solution {
    private:
    int solve(int i, int j, vector<int> &arr)
    {
        if(i>j)
        {
            return 0;
        }
        int l=arr[i]-solve(i+1,j,arr);
        int r=arr[j]-solve(i,j-1,arr);
        return max(l,r);
    }
public:
    bool predictTheWinner(vector<int>& nums) 
    {
        int ans=solve(0,nums.size()-1,nums);
        return (ans>=0);
    }
};