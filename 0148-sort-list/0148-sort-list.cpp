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
    ListNode *mergesort(ListNode *p1, ListNode *p2)
    {
        if(p1==NULL)
        {
            return p2;
        }
        if(p2==NULL)
        {
            return p1;
        }
        if (p1->val < p2->val) {
        p1->next = mergesort(p1->next, p2);
        return p1;
        } 
        else
        {
        p2->next = mergesort(p1, p2->next);
        return p2;
        }
    }
    ListNode* sortList(ListNode* head)
    {
        if(head==NULL || head->next==NULL)
        {
            return head;
        }
        ListNode *fast=head->next,*slow=head;
        while(fast!=NULL && fast->next!=NULL)
        {
            slow=slow->next;
            fast=fast->next->next;
        }
        ListNode *newhead=slow->next;
        slow->next=NULL;
        int ans=0;
        ListNode *LH= sortList(head);
        ListNode *RH= sortList(newhead);
        return mergesort(LH,RH);
    }
};