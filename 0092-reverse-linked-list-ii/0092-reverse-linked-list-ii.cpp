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
class Solution 
{
    // private:
    // void solve(vector<int>&arr, ListNode* head)
    // {
    //     while(head!=NULL)
    //     {
    //         arr.push_back(head->val);
    //         head=head->next;
    //     }
    // }
public:
    ListNode* reverseBetween(ListNode* head, int left, int right) {
        // O(1) space
        if(left==right)
        {
            return head;
        }
        ListNode* dummy=new ListNode(0);
        dummy->next=head;
        ListNode* temp=dummy;
        for(int i=1;i<left;i++)
        {
            temp=temp->next;
        }
        ListNode* curr=temp->next;
        for(int i=left;i<right;i++)
        {
            ListNode* ahead=curr->next;
            curr->next=ahead->next;
            ahead->next=temp->next;
            temp->next=ahead;

        }
        return dummy->next;

    }
};