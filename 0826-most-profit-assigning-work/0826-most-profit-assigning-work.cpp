class Solution {
public:
    int maxProfitAssignment(vector<int>& difficulty, vector<int>& profit, vector<int>& worker) 
    {
        vector<pair<int, int> > v(profit.size());
        for(int i=0;i<profit.size();i++)
        {
            v[i].first=difficulty[i];
            v[i].second=profit[i];
        }
        sort(v.rbegin(),v.rend());
        int maxi=0;
        for(int i=profit.size()-1;i>=0;i--)
        {
            maxi=max(maxi,v[i].second);
            v[i].second=maxi;
        }
        sort(worker.rbegin(),worker.rend());
        int i=0;
        int j=0;
        int ans=0;
        while(i<profit.size() && j<worker.size())
        {
            if(v[i].first > worker[j])
            {
                i++;
            }
            else if(v[i].first <= worker[j])
            {
                ans+=v[i].second;
                j++;
            }
        }
        return ans;
    }
};