# Definition for singly-linked list.
# class ListNode:
#     def __init__(self, val=0, next=None):
#         self.val = val
#         self.next = next

class Solution:
    def removeNthFromEnd(self, head: Optional[ListNode], n: int) -> Optional[ListNode]:
        #two pointer
        #increment right, decrement n by one each traversal
        #once reached, traverse right and left same time while right is still not null
        #once right is null, traverse left by one and remove that node
        #return preNode.next
        
        preNode = ListNode(0, head)
        left = preNode
        right = head
        while n>0:
            right = right.next
            n-=1
        while right:
            right = right.next
            left = left.next
        left.next = left.next.next
        return preNode.next

