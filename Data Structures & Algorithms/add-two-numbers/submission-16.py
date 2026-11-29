# Definition for singly-linked list.
# class ListNode:
#     def __init__(self, val=0, next=None):
#         self.val = val
#         self.next = next

class Solution:
    def addTwoNumbers(self, l1: Optional[ListNode], l2: Optional[ListNode]) -> Optional[ListNode]:
        #traverse the list, add the num while keeping carry for next

        dummy = ListNode()
        curr = dummy
        carry = 0
        #continue traversal if l1 or l2 has node or carry not Null
        while l1 or l2 or carry:
            v1Val = l1.val if l1 else 0
            v2Val = l2.val if l2 else 0

            val = v1Val + v2Val + carry
            carry = val // 10
            val = val % 10
            curr.next = ListNode(val)
            curr = curr.next
            l1 = l1.next if l1 else None
            l2 = l2.next if l2 else None

        return dummy.next

