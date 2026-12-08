# Definition for singly-linked list.
# class ListNode:
#     def __init__(self, val=0, next=None):
#         self.val = val
#         self.next = next


class Solution:
    def mergeKLists(self, lists: List[Optional[ListNode]]) -> Optional[ListNode]:
        res = []
        for i in lists:
            temp = i
            while temp:
                res.append(temp.val)
                temp = temp.next

        res.sort()

        dummy = ListNode()
        curr = dummy
        for val in res:
            curr.next = ListNode(val)
            curr = curr.next

        return dummy.next
