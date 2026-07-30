class Solution 
{
    private:

    vector<int> previ( vector<int> arr)
    {
        stack<int> st;
        st.push(-1);
        int n=arr.size();
        vector<int> see(n);
        for(int i=0;i<n;i++)
        {
            while(st.top()!=-1 && arr[st.top()]>=arr[i])
            {
                st.pop();
            }
            see[i]=st.top();
            st.push(i);
        }
        return see;
    }

    vector<int> nexti( vector<int>arr)
    {
        stack<int> st;
        st.push(-1);
        int n=arr.size();
        vector<int> see(n);
        for(int i=n-1;i>=0;i--)
        {
            while(st.top()!=-1 && arr[st.top()]>=arr[i])
            {
                st.pop();
            }
            see[i]=st.top();
            st.push(i);
        }
        return see;
    }

    int findlargest(vector<int>arr)
    {
        vector<int> prev= previ(arr);
        vector<int> next= nexti(arr);
        int n=arr.size();
        int area=0;
        for(int i=0;i<n;i++)
        {
            if(next[i]==-1)
            {
                next[i]=n;
            }
            int dis=next[i]-prev[i]-1;
            area=max(area, dis*arr[i]);
        }
        return area;
    }
public:
    int maximalRectangle(vector<vector<char>>& matrix) 
    {
        int n=matrix.size();
        int m=matrix[0].size();
        int area=0;
        vector<int> height(m,0);
        for(int i=0;i<n;i++)
        {
            for(int j=0;j<m;j++)
            {
                 if(matrix[i][j]=='1')
                    height[j]++;
                else
                    height[j]=0;
            }
            area =max(area, findlargest(height));
        }
        return area;
    }
};