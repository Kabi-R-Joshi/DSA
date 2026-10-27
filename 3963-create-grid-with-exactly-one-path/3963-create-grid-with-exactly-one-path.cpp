class Solution {
public:
    vector<string> createGrid(int m, int n) 
    {
        vector<string > ans;
        string p="";
        string k="";
        for(int i=0;i<n;i++)
        {
            p.push_back('.');
            k.push_back('#');
        }
        k.pop_back();
        k.push_back('.');
        ans.push_back(p);
        m-=1;
        while(m>0)
        {
            ans.push_back(k);
            m--;
        }
        return ans;
    }
};