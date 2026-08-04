class Solution {
public:
    string clearDigits(string s) 
    {
        string st;
        for(int i=0;i<s.length();i++)
        {
            if(s[i]>=48 && s[i]<=57 && (!st.empty()))
            {
                st.pop_back();
            }
            else
            {
                st.push_back(s[i]);
            }
        }
        return st;
        
    }
};