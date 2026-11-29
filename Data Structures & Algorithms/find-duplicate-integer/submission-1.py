class Solution:
    def findDuplicate(self, nums: List[int]) -> int:
        #bruteforce -> iterate over array, storing found num in set, if in set return num else contine
        mySet = set()
        for num in nums:
            if num not in mySet:
                mySet.add(num)
            else:
                return num
        return 0