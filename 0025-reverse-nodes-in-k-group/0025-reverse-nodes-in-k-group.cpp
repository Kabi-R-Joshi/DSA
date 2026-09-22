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
public:
    ListNode* reverseKGroup(ListNode* head, int k) {
        vector<int> arr;
        while(head!=NULL)
        {
            arr.push_back(head->val);
            head=head->next;
        }
        int n=arr.size();
       for(int i=0;i+k<=n;i+=k)
        {
            int l=i;
            int r=i+k-1;
            while(l<r)
            {
                swap(arr[l], arr[r]);
                l++;
                r--;
            }
        }
        ListNode *ans= new ListNode(arr[0]);
        ListNode * ansi=ans;
        for(int i=1;i<n;i++)
        {
            ansi->next= new ListNode(arr[i]);
            ansi=ansi->next;
        }
        return ans;
    }
};