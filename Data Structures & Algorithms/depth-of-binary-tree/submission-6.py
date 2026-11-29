# Definition for a binary tree node.
# class TreeNode:
#     def __init__(self, val=0, left=None, right=None):
#         self.val = val
#         self.left = left
#         self.right = right

class Solution:
    def maxDepth(self, root: Optional[TreeNode]) -> int:
        #try iterative stack solution

        #while stack not empty and currNode still has children node -> append to stack
        #if not Node return 0 else +1
        #keep max 

        stack = [[root, 1]]
        res = 0
        while stack:
            node, depth = stack.pop()
            if node:
                stack.append([node.left, depth + 1])
                stack.append([node.right, depth + 1])
                res = max(res, depth)
            
        return res
