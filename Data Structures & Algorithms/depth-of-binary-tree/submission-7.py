# Definition for a binary tree node.
# class TreeNode:
#     def __init__(self, val=0, left=None, right=None):
#         self.val = val
#         self.left = left
#         self.right = right

class Solution:
    def maxDepth(self, root: Optional[TreeNode]) -> int:
        depth = 0

        def traverse(root):
            nonlocal depth
            if not root:
                return 0
            left = traverse(root.left)
            right = traverse(root.right)

            return max(left, right) + 1
        ans = traverse(root)
        return ans
            