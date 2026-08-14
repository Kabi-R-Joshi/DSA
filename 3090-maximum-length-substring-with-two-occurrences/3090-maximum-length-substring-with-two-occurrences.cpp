class Solution {
public:
    int maximumLengthSubstring(string s)
    {
        unordered_map<char,int> mp;
        int i=0;
        int j=0;
        int ans=-1;
        while(j<s.length())
        {
            mp[s[j]]++;
            while(mp[s[j]]>2)
            {
                mp[s[i]]--;
                i++;
            }
            ans=max(ans,j-i+1);
            j++;
        }
        // ans=max(ans,j-i+1);
        return ans;
    }
};