class Solution {
public:
    int findTheDistanceValue(vector<int>& arr1, vector<int>& arr2, int d) {
        int ans=0;
        sort(arr2.begin(),arr2.end());
        for(int i=0;i<arr1.size();i++)
        {
            int x=arr1[i]+d;
            int y=arr1[i]-d;
            auto it = lower_bound(arr2.begin(), arr2.end(),y);
            if(it==arr2.end() || *it>x)
            {
                ans++;
            }
        }
        return ans;
    }
};