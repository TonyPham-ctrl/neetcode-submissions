class Solution:
    def trap(self, height: List[int]) -> int:
        #get max L and max R at any given index i
        #min min(L,R) at a given index i
        #calculate min(L,R) - height[i], has to be >=0 to be able to accumulate
        #return sum
        #O(n) space


        #for O(1) space
        #2 pointer approach l and r
        #update pointer depending on owhichever one has smaller val
        #say if left < right, update left
        
        left, right = 0, len(height) - 1
        leftMax, rightMax = height[0], height[right]
        sumArea = 0
        while left < right:
            if leftMax <= rightMax:
                left+=1
                leftMax = max(leftMax, height[left])
                sumArea += leftMax - height[left]
            else:
                right-=1
                rightMax = max(rightMax, height[right])
                sumArea += rightMax - height[right]
        return sumArea

