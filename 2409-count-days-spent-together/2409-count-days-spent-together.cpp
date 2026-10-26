class Solution {
public:
    void get(string x, int &st_m , int &st_d)
    {
        st_m=(x[0]-'0')*10+(x[1]-'0');
        st_d=(x[3]-'0')*10+(x[4]-'0');
    }
    int countDaysTogether(string arriveAlice, string leaveAlice, string arriveBob, string leaveBob) {
        vector<int>mp(13,0);
        mp[1]=31;
        mp[2]=28;
        mp[3]=31;
        mp[4]=30;
        mp[5]=31;
        mp[6]=30;
        mp[7]=31;
        mp[8]=31;
        mp[9]=30;
        mp[10]=31;
        mp[11]=30;
        mp[12]=31;

        int al_a_m;
        int al_a_d;
        int al_l_m;
        int al_l_d;
        int bb_a_m;
        int bb_a_d;
        int bb_l_m;
        int bb_l_d;
        get(arriveAlice,al_a_m, al_a_d);
        get(leaveAlice,al_l_m, al_l_d);
        get(arriveBob, bb_a_m, bb_a_d);
        get(leaveBob,bb_l_m, bb_l_d);
        
        int a_start = al_a_d;
        int a_end = al_l_d;
        int b_start = bb_a_d;
        int b_end = bb_l_d;

         for (int i=1;i<al_a_m;i++)
            a_start += mp[i];

        for (int i=1;i<al_l_m;i++)
            a_end+=mp[i];

        for (int i=1;i<bb_a_m;i++)
            b_start+=mp[i];

        for (int i=1;i<bb_l_m;i++)
            b_end+=mp[i];

        int start=max(a_start, b_start);
        int end=min(a_end, b_end);

        if (start > end)
            return 0;

        return end - start + 1;
    }
};