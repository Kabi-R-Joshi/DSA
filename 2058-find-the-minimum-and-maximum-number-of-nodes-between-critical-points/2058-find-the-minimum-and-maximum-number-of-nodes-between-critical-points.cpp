/**
 * Definition for singly-linked list.
 * struct ListNode {
 *     int val;
 *     ListNode *next;
 *     ListNode() : val(0), next(nullptr) {}
 *     ListNode(int x) : val(x), next(nullptr) {}
 *     ListNode(int x, ListNode *next) : val(x), next(next) {}
 * };
 */
class Solution {
public:
    vector<int> nodesBetweenCriticalPoints(ListNode* head)
    {
        if(head==NULL || head->next==NULL || head->next->next==NULL)
        {
            return {-1,-1};
        }
        int l=-1;
        int r=-1;
        ListNode* node1=head;
        ListNode* node2=head->next;
        ListNode* node3=head->next->next;
        bool mini=false;
        int i=1;
        int lmax=-1;
        bool maxi=false;
        int ans2=INT_MAX;
        while(true)
        {
            int x=node1->val;
            int y=node2->val;
            int z=node3->val;
            if(y>x && y>z || y<x && y<z)
            {
                if(!mini)
                {
                    l=i;
                    lmax=i;
                    mini=true;
                }
                else
                {
                    if(!maxi)
                    {
                        r=i;
                        maxi=true;
                    }
                    else
                    {
                        lmax=r;
                        r=i;
                    }
                }
                if(l!=-1 && r!=-1)
                {
                    ans2=min(ans2,min(r-l,r-lmax));
                }

            }
            i++;
            if(node3->next==NULL)
            {
                break;
            }
            node1=node1->next;
            node2=node2->next;
            node3=node3->next;
            
        }
        if(l==-1 || r==-1)
        {
            return {-1,-1};
        }
        return {ans2,r-l};
        
    }
};