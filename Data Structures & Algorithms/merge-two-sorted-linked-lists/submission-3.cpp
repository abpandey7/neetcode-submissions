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
    ListNode* mergeTwoLists(ListNode* list1, ListNode* list2)
    {
        ListNode newHead(0);
        ListNode* dummy0 = &newHead;
        ListNode* dummy1 = list1;
        ListNode* dummy2 = list2;

        while(dummy1 && dummy2)
        {
            if(dummy1->val <= dummy2->val)
            {
                dummy0->next = dummy1;
                dummy1 = dummy1->next;
            }
            else
            {
                dummy0->next = dummy2;
                dummy2 = dummy2->next;
            }

            dummy0 = dummy0->next;
        }

        dummy0->next = dummy1 ? dummy1 : dummy2;

        return newHead.next;
    }
};
