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
    void put(vector<int>&arr, ListNode* head)
    {
        while(head!=NULL)
        {
            arr.push_back(head->val);
            head=head->next;
        }
    }
    ListNode* removeNodes(ListNode* head) 
    {
        vector<int> arr;
        put(arr,head);
        vector<int> ans;
        int n=arr.size();
        int maxi=INT_MIN;
        for(int i=arr.size()-1;i>=0;i--)
        {
            if(arr[i]>=maxi)
            {
                ans.push_back(arr[i]);
                maxi=arr[i];
            }
        }

        ListNode* dummy= new ListNode(0);
        ListNode* anss= dummy;
        for(int i=ans.size()-1;i>=0;i--)
        {
            anss->next=new ListNode(ans[i]);
            anss=anss->next;
        }
        return dummy->next;
    }
};