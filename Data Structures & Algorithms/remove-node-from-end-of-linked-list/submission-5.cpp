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
    ListNode* removeNthFromEnd(ListNode* head, int n)
{    {
        ListNode* dummy1 = new ListNode(0);
        dummy1->next = head;

        ListNode* dummy2 = head;
        while(n > 0)
        {
            dummy2 = dummy2->next;
            n--;
        }

        ListNode* dummy3 = dummy1;
        while(dummy2 != nullptr)
        {
            dummy2 = dummy2->next;
            dummy3 = dummy3->next;
        }
        
        dummy3->next = dummy3->next->next;

        return dummy1->next;
    }}
};
