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
    ListNode* removeElements(ListNode* head, int val)
    {
        if(head==NULL)
        {
            return NULL;
        }  
        ListNode* prev=NULL;
        ListNode* temp=head;
        while(temp!=NULL)
        {
            if(temp->val!=val)
            {
                prev=temp;
                break;
            }
            temp=temp->next;
        }
        head=prev;
        if(prev==NULL)
        {
            return NULL;
        }
        temp=head;
        ListNode* nxt= prev->next;
        while(nxt!=NULL)
        {
            if(nxt->val==val)
            {
                prev->next=nxt->next;
                nxt=nxt->next;
            }
            else
            {
                prev=nxt;
                nxt=nxt->next;
            }
            
        } 
        return head;
    }
};