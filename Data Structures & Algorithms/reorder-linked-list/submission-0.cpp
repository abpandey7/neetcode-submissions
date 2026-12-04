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
    void reorderList(ListNode* head)
    {
        // finding size 
        ListNode* dummy1 = head; int size = 0;
        while(dummy1) {size++; dummy1 = dummy1->next;}

        // setting up dummy
        int sizeNew = size/2 + size%2, i = 0; dummy1 = head;
        while(i < sizeNew-1) {dummy1 = dummy1->next; i++;}

        // filp the list
        ListNode* curr = dummy1; ListNode* prev = nullptr;
        ListNode* next;
        while(curr)
        {
            next = curr->next;
            curr->next = prev;
            prev = curr;
            curr = next;
        }

        // zig-zag the lists
        i = 0;
        dummy1 = head;
        ListNode* dummy2 = prev;
        while(dummy1)
        {
            ListNode* temp1 = dummy1->next;
            ListNode* temp2 = dummy2->next;
            dummy1->next = dummy2;
            dummy2->next = temp1;
            dummy1 = temp1;
            dummy2 = temp2;
            i++;
        }
    }
};
