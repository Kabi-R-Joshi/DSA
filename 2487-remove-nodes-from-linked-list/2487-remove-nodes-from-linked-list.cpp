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
    void reverse(ListNode* &head)
    {
        ListNode* prev=NULL;
        while(head!=NULL)
        {
            ListNode* curr=head->next;
            head->next=prev;
            prev=head;
            head=curr;
        }
        head=prev ;
    }
    ListNode* removeNodes(ListNode* head) 
    {
        if(head==NULL || head->next==NULL)
        {
            return head;
        }
        reverse(head);
        int maxi=INT_MIN;
        ListNode* ans=new ListNode(0);
        ListNode* dummy=ans;
        while(head!=NULL)
        {
            if(head->val >=maxi)
            {
                maxi=head->val;
                dummy->next=new ListNode(head->val);
                dummy=dummy->next;
            }
            head=head->next;
        }
        ans=ans->next;
        reverse(ans);
        return ans;
    }
};