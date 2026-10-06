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
    private:
    void solve(vector<int>&arr, ListNode* head)
    {
        while(head!=NULL)
        {
            arr.push_back(head->val);
            head=head->next;
        }
    }
public:
    ListNode* reverseBetween(ListNode* head, int left, int right) {
        vector<int> arr;
        solve(arr,head);
        left--;
        right--;
        while(left<right)
        {
            swap(arr[left],arr[right]);
            left++;
            right--;
        }
        ListNode* ans=new ListNode(0);
        ListNode* tail=ans;
        for(int i=0;i<arr.size();i++)
        {
            tail->next= new ListNode(arr[i]);
            tail=tail->next;
        }
        return ans->next;
    }
};