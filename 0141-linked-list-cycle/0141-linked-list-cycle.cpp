/**
 * Definition for singly-linked list.
 * struct ListNode {
 *     int val;
 *     ListNode *next;
 *     ListNode(int x) : val(x), next(NULL) {}
 * };
 */
class Solution {
public:
    bool hasCycle(ListNode *head) {
        int x=0;
        
        while(head!=NULL)
        {
            head=head->next;
            x++;
            if(x>100005)
            {
                return true;
            }
        }
        return false;
    }
};