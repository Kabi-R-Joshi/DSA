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
    ListNode* mergeKLists(vector<ListNode*>& lists) {
        vector<int> arr;
        int n=lists.size();
        for(int i=0;i<n;i++)
        {
            ListNode* temp=lists[i];
            while(temp!=NULL)
            {
                arr.push_back(temp->val);
                temp=temp->next;
            }
        }
        if(arr.size()==0)
        {
            return NULL;
        }
        sort(arr.begin(),arr.end());
        ListNode* ans= new ListNode(arr[0]);
        ListNode* ansi=ans;
        for(int i=1;i<arr.size();i++)
        {
            ListNode *x= new ListNode(arr[i]);
            ansi->next=x;
            ansi=ansi->next;
            
        }
        return ans;
    }
};