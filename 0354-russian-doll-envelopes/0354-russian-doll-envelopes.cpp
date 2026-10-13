class Solution {
public:
    int maxEnvelopes(vector<vector<int>>& envelopes)
    {
        sort(envelopes.begin(),envelopes.end(),[](vector<int>&a,vector<int> &b)
        {
            if(a[0]==b[0])
            {
                return a[1]>b[1];
            }
            return a[0]<b[0];
        });
        vector<int> arr;
        arr.push_back(envelopes[0][1]);
        int n=envelopes.size();
        for(int i=1;i<n;i++)
        {
            if(envelopes[i][1]>arr.back())
            {
                arr.push_back(envelopes[i][1]);
            }
            else
            {
                int idx=lower_bound(arr.begin(),arr.end(),envelopes[i][1])-arr.begin();
                arr[idx]=envelopes[i][1];
            }
        }
        return arr.size();
        
    }
};