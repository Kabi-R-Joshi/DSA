class Solution {
public:
    int longestMonotonicSubarray(vector<int>& nums) 
    {

        //  TC -> O(N2)
        //  SC -> O(1)


        // int ans=0;
        // int n=nums.size();
        // for(int i=0;i<n;i++)
        // {
        //     int cnt1=1;
        //     int cnt2=1;
        //     int maxi=nums[i];
        //     for(int j=i+1;j<n;j++)
        //     {
        //         if(maxi<nums[j])
        //         {
        //             maxi=nums[j];
        //             cnt1++;
        //         }
        //         else
        //         {
        //             break;
        //         }
        //     }
        //     int mini=nums[i];
        //     for(int j=i+1;j<n;j++)
        //     {
        //         if(mini>nums[j])
        //         {
        //             mini=nums[j];
        //             cnt2++;
        //         }
        //         else
        //         {
        //             break;
        //         }
        //     }
        //     ans=max({ans,cnt1,cnt2});
        // }
        // return ans;


        // NOW------>
        //  TC -> O(N)
        //  SC -> O(1)

        int cnt1=1;
        int cnt2=1;
        int n=nums.size();
        int ans=1;
        for(int i=0;i<n-1;i++)
        {
            if(nums[i]>nums[i+1])
            {
                cnt1++;
                cnt2=1;
            }
            else if(nums[i]<nums[i+1])
            {
                cnt2++;
                cnt1=1;
            }
            else
            {
                cnt1=cnt2=1;
            }
            ans=max({cnt1,cnt2,ans});
        }
        return ans;
    }
};