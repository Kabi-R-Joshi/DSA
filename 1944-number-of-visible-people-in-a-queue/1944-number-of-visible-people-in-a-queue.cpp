class Solution {
public:
    vector<int> canSeePersonsCount(vector<int>& arr) {
        int n=arr.size();
        vector<int> ans(n,0);
        stack<int> st;
        // for(int i=0;i<n;i++)
        // {
        //     int limit=INT_MIN;
        //     int cnt=0;
        //     for(int j=i+1;j<n;j++)
        //     {
        //         if(arr[j]>arr[i])
        //         {
        //             cnt++;
        //             break;
        //         }
        //         if(arr[j]>limit)
        //         {
        //             limit=arr[j];
        //             cnt++;
        //         }
        //     }
        //     ans.push_back(cnt);        
        // }

        st.push(arr[n-1]);
        for(int i=n-2;i>=0;i--)
        {
            int cnt=0;
            while(!st.empty() && arr[i]>st.top())
            {
                st.pop();
                cnt++;
            }
            if(!st.empty())
            {
                cnt++;
            }
            ans[i]=cnt;
            st.push(arr[i]);
        }
        return ans;
    }
};