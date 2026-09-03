class Solution {
public:
    char nextGreatestLetter(vector<char>& letters, char target)
    {
        int lo=0;
        int hi=letters.size()-1;
        while(lo<=hi)
        {
            int mid=lo+(hi-lo)/2;
            if(letters[mid]>target)
            {
                hi=mid-1;
            }
            else
            {
                lo=mid+1;
            }
        }
        // cout<<lo<<hi<<endl;
        if(lo>=letters.size())
        {
            return letters[0];
        }
        return letters[lo];
    }
};