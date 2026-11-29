class Solution:
    def binarySearch(self, row: List[int], target: int) -> int:
        left = 0
        right = len(row)
        while (left <= right):
            mid = left + (right-left)//2
            if row[mid] < target:
                left = mid + 1
            elif row[mid] > target:
                right = mid - 1
            else:
                return row[mid]
        return -1
    def searchMatrix(self, matrix: List[List[int]], target: int) -> bool:
        #start at the end of a row
        #if the end num of first row is smaller, go to end num of second row
        #if the end num of first row is biger, do binary search
        for row in matrix:
            curr = row[-1]
            if curr < target:
                continue
            elif curr > target:
                ans = self.binarySearch(row, target)
                if ans == target:
                    return True
            else:
                return True
        return False