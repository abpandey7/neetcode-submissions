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
    ListNode* mergeKLists(vector<ListNode*>& lists)
    {
        priority_queue<ListNode*, vector<ListNode*>,
            function<bool(ListNode*, ListNode*)>> pq(
                [](ListNode* a, ListNode* b) {return a->val < b->val;}
            );
        
        for(auto& ls : lists)
        {
            ListNode* dummy1 = ls;
            while(dummy1)
            {
                pq.push(dummy1);
                dummy1 = dummy1->next;
            }
        }

        ListNode* newHead = new ListNode(0);
        while(!pq.empty())
        {
            ListNode* temp = pq.top();
            pq.pop();

            temp->next = newHead->next;
            newHead->next = temp;
        }

        return newHead->next;
    }
};
