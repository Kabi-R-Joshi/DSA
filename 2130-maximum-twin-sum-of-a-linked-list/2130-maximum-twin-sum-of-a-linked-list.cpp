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
    int pairSum(ListNode* head) 
    {
        vector<int> arr;
        solve(arr,head);
        int ans=0;
        int i=0;
        int j=arr.size()-1;
        while(i<j)
        {
            int sum=arr[i]+arr[j];
            ans=max(ans,sum);
            i++;
            j--;
        }
        return ans;
    }
};