class Solution {
public:
    int findCenter(vector<vector<int>>& edges) 
    {
        int n=edges.size();
        vector<int> arr(n+3,0);
        
        for(int i=0;i<n;i++)
        {
            arr[edges[i][0]]++;
            arr[edges[i][1]]++;
        }
        for(int i=1;i<=n+3;i++)
        {
            if(arr[i]==n)
            {
                return i;
            }
        }
        return -1;
    }
};