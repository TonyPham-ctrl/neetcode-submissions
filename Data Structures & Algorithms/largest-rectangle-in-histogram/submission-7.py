class Solution:
    def largestRectangleArea(self, heights: List[int]) -> int:
        #iterate over the heights arr -> curr
        #if there is bar higher, continue
        #else if there is bar shorter than curr, pop until
        #change index(width) of each bar to closest index that is shorter or equal to it
        # calculate
        stack = []
        globMax = 0
        for i in range (len(heights)): 
            index = i
            currHeight = heights[i]
            while stack and currHeight < stack[-1][0]:
                height, index2 = stack.pop()
                globMax = max(globMax, height * (i - index2))
                index = index2
            stack.append((currHeight, index))

        for height, index in stack:
            globMax = max(globMax, height * (len(heights) - index))

        return globMax