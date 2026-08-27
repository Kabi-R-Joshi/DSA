class Solution {
public:
    string lexGreaterPermutation(string s, string target) 
    {
        vector<int> cnt(26,0);
        for(int i=0;i<s.length();i++)
        {
            cnt[s[i]-'a']++;
        }
        string ans="";
        for(int i=0;i<target.length();i++)
        {
            if(cnt[target[i]-'a']==0)
            {
                break;
            }
            cnt[target[i]-'a']--;
            ans+=target[i];
        }
        if((int)ans.size()<(int)target.size())
        {
            int idx=ans.size();
            int see=target[idx]-'a';
            for(int i=see+1;i<26;i++)
            {
                if(cnt[i]==0)
                {
                    continue;
                }
                string ans1=ans;
                ans1+=char('a'+i);
                cnt[i]--;
                for(int k=0;k<26;k++)
                {
                    ans1 +=string(cnt[k],char('a'+k));
                }
                return ans1;
            }
        }
        for(int i=ans.length()-1;i>=0;i--)
        {
            cnt[ans[i]-'a']++;
            ans.pop_back();
            int x=target[i]-'a';
            for(int j=x+1;j<26;j++)
            {
                if(cnt[j]==0)
                {
                    continue;
                }
                string ans1=ans;
                ans1+=char('a'+j);
                cnt[j]--;
                for(int k=0;k<26;k++)
                {
                    ans1 +=string(cnt[k],char('a'+k));
                }
                return ans1;
            }
        }
        return "";
        
    }
};