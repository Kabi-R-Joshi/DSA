class Solution {
public:
    int findTheDistanceValue(vector<int>& arr1, vector<int>& arr2, int d) 
    {
        int ans=0;
        // for(int i=0;i<arr1.size();i++)
        // {
        //     int flag=false;
        //     for(int j=0;j<arr2.size();j++)
        //     {
        //         if(abs(arr1[i]-arr2[j])<=d)
        //         {
        //             flag=true;
        //             break;
        //         }
        //     }
        //     if(!flag)
        //     {
        //         ans++;
        //     }
        // }
        // return ans;

        sort(arr1.begin(),arr1.end());
        sort(arr2.begin(),arr2.end());
        int n=arr1.size();
        int j=0;
        int m=arr2.size();
        
        for(int i=0;i<n;i++)
        {
            while(j<arr2.size() && arr2[j]<arr1[i]-d)
            {
                j++;
            }
            if(j==m || arr2[j]>arr1[i]+d)
            {
                ans++;
            }
        }
        return ans;
        
    }
};