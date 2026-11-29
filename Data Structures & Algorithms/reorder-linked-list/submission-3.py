# Definition for singly-linked list.
# class ListNode:
#     def __init__(self, val=0, next=None):
#         self.val = val
#         self.next = next

class Solution:
    def reorderList(self, head: Optional[ListNode]) -> None:
        #slow and fast pointer approach
        #slow pointer beginning of list, fast at 2nd index incrementing twice
        #once fast pointer reach end of Null, slow pointer is at half way point
        #beginning of second list is slow+1
        #reverse second list
        #alternate adding the two list together, slow then fast in that order 

        slow, fast = head, head.next
        while fast and fast.next:
            slow = slow.next
            fast = fast.next.next

        secondHead = slow.next
        prev = slow.next = None
        while secondHead:
            temp = secondHead.next
            secondHead.next = prev
            prev = secondHead
            secondHead = temp
        first, second = head, prev
        while second:
            temp1, temp2 = first.next, second.next
            first.next = second
            second.next = temp1
            first, second = temp1, temp2
        
