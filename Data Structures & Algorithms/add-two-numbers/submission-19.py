# Definition for singly-linked list.
# class ListNode:
#     def __init__(self, val=0, next=None):
#         self.val = val
#         self.next = next

class Solution:
    def addTwoNumbers(self, l1: Optional[ListNode], l2: Optional[ListNode]) -> Optional[ListNode]:
        #iterate over both arrays from start
        #take sum, modulo 10, take carry
        #sum = val1 + val2 + carry, carry at 0
        #sum = sum % 10
        dummy = ListNode(0, None)
        curr = dummy
        carry = 0
        while l1 or l2 or carry:
            l1Val = l1.val if l1 else 0
            l2Val = l2.val if l2 else 0

            
            sumNum = l1Val + l2Val + carry
            carry = sumNum // 10
            sumNum = sumNum % 10
            curr.next = ListNode(sumNum)


            l1 = l1.next if l1 else None
            l2 = l2.next if l2 else None
            curr = curr.next
        return dummy.next