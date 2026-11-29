from typing import List

class Solution:
    def largestRectangleArea(self, heights: List[int]) -> int:
        stack = []
        globMax = 0
        
        for i in range(len(heights)): 
            index = i
            currHeight = heights[i]
            # While stack is not empty and the current height is less than the height at the top of the stack
            while stack and currHeight < stack[-1][0]:
                height, index2 = stack.pop()
                globMax = max(globMax, height * (i - index2))
                index = index2  # Update index to the original index of the popped height
            # Append the current bar's height and its furthest possible index
            stack.append((currHeight, index))
        
        # Process remaining bars in the stack
        for height, index in stack:
            globMax = max(globMax, height * (len(heights) - index))
        
        return globMax
