class Solution:
    def largestRectangleArea(self, heights: List[int]) -> int:
        maxArea = 0;
        for i in range(len(heights)):
            curr = heights[i]
            width = 0
            for left in range(i, -1, -1):
                if heights[left] < curr:
                    break
                else:
                    width+=1
            for right in range(i, len(heights)):
                if heights[right] < curr:
                    break
                else:
                    width+=1
            width -= 1
            area = heights[i] * width
            maxArea = max(area, maxArea)
        return maxArea
