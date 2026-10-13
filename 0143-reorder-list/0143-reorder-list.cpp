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
    void solve(ListNode* head, vector<int>&arr)
    {
        while(head!=NULL)
        {
            arr.push_back(head->val);
            head=head->next;
        }
    }
public:
    void reorderList(ListNode* head) {
        if (head == nullptr || head->next == nullptr)
            return;
        vector<int> arr;
        solve(head,arr);
        int lo=1;
        int hi=arr.size()-1;
        int n=arr.size();
        ListNode* dummy=new ListNode(arr[0]);
        ListNode* ans=dummy;
        bool left=true;
        while(lo<=hi)
        {
            if(left)
            {
                dummy->next=new ListNode(arr[hi--]);
                left=false;
            }
            else
            {
                dummy->next=new ListNode(arr[lo++]);
                left=true;
            }
            dummy=dummy->next;
        }
        ListNode* temp=head;
        while(temp!=NULL)
        {
            temp->val=ans->val;
            ans=ans->next;
            temp=temp->next;
        }
    }
};