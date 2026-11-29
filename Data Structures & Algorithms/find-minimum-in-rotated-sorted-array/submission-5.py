class Solution:
    def findMin(self, nums: List[int]) -> int:
        #if mid point < nums[end] -> min is in right side, increase floor
        #else mid point >= nums[end] -> min is in left side, decrease end

        floor, end = 0, len(nums)-1
        currMin = float("inf")
        while floor < end:
            mid = floor + (end-floor)//2
            currMin = min(currMin, nums[mid])
            if nums[mid] > nums[end]:
                floor = mid+1
            else:
                end = mid-1
        return min(currMin, nums[floor])