class Solution {
    private:
    vector<int>solveprev(vector<int> &arr, int n)
    {
        stack<int> st;
        vector<int> see(n);
        st.push(-1);
        for(int i=0;i<n;i++)
        {
            while(st.top()!=-1 && arr[st.top()]>= arr[i])
            {
                st.pop();
            }
            see[i]=st.top();
            st.push(i);
        }
        return see;
    } 

    vector<int>solvenext(vector<int> &arr, int n)
    {
        stack<int> st;
        vector<int> see(n);
        st.push(-1);
        for(int i=n-1;i>=0;i--)
        {
            while(st.top()!=-1 && arr[st.top()]>= arr[i])
            {
                st.pop();
            }
            see[i]=st.top();
            st.push(i);
        }
        return see;
    } 
public:
    int largestRectangleArea(vector<int>& arr) 
    {
        int n=arr.size();
        vector<int> prev= solveprev(arr,n);
        vector<int> next= solvenext(arr,n);

        int ans=0;
        for(int i=0;i<n;i++)
        {
            if(next[i]==-1)
            {
                next[i]=n;
            }
            int dis= next[i]-prev[i]-1;
            int area=dis*arr[i];
            ans=max(area,ans);
        }
        return ans;
        
    }
};