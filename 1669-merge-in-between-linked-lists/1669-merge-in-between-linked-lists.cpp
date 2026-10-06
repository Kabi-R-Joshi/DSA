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
    ListNode* mergeInBetween(ListNode* list1, int a, int b, ListNode* list2) 
    {
        ListNode* ans=list1;
        int aa=a;
        aa--;
        while(aa)
        {
            list1=list1->next;
            aa--;
        }
        ListNode* temp=list1->next;
        list1->next=list2;
        while(list1->next!=NULL)
        {
            list1=list1->next;
        }
        int ahead=b-a+1;
        while(ahead>0)
        {
            ahead--;
            temp=temp->next;
        }
        list1->next=temp;
        return ans;
    }
};