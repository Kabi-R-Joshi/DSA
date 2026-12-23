class Solution {
public:
    void rotate(vector<int>& nums, int k) 
    {
        // O(N) space 

        int n=nums.size();
        k=k%n;
        // vector<int> ans;
        int i=n-k;
        int x=0;
        while(x!=n)
        {
            nums.push_back(nums[(i++)%n]);
            x++;
        }
        for(int i=0;i<n;i++)
        {
            nums[i]=nums[n+i];
        }
        for(int i=0;i<n;i++)
        {
            nums.pop_back();
        }
        return;


        // O(1) space

        // int n=nums.size();
        // k=k%n;
        // reverse(nums.begin(),nums.end());
        // reverse(nums.begin(),nums.begin()+k);
        // reverse(nums.begin()+k,nums.end());
        // return;
    }
};