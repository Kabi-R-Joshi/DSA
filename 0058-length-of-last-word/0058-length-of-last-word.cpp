class Solution {
public:
    int lengthOfLastWord(string s) {
        int c=0;
        bool check=false;
        for(int i=s.length()-1;i>=0;i--)
        {
            if(check==false && s[i]==' ')
            {
                s.pop_back();
            }
            else if(check==true && s[i]==' ')
            {
                break;
            }
            else
            {
                check=true;
                c++;
            }
        }
        return c;
    }
};