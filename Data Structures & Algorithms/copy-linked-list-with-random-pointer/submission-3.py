"""
# Definition for a Node.
class Node:
    def __init__(self, x: int, next: 'Node' = None, random: 'Node' = None):
        self.val = int(x)
        self.next = next
        self.random = random
"""

class Solution:
    def copyRandomList(self, head: 'Optional[Node]') -> 'Optional[Node]':
        myDict = {None: None}

        curr = head
        while curr:
            temp = Node(curr.val)
            myDict[curr] = temp
            curr = curr.next
        curr = head
        while curr:
            temp = myDict[curr]
            temp.next = myDict[curr.next]
            temp.random = myDict[curr.random]
            curr = curr.next
        return myDict[head]