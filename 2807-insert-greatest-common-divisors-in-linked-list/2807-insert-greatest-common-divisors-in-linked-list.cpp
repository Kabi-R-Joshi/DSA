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
    ListNode* insertGreatestCommonDivisors(ListNode* head) 
    {
        ListNode* ans= new ListNode(0);
        ListNode* temp=ans;
        if(head->next==NULL)
        {
            return head;
        }
        while(head->next!=NULL)
        {
            int x=head->val;
            int y=head->next->val;
            int put= __gcd(x,y);
            temp->next=new ListNode(x);
            temp=temp->next;
            temp->next= new ListNode(put);
            temp=temp->next;
            head=head->next;
        }
        temp->next=new ListNode(head->val);
        return ans->next;
        
    }
};