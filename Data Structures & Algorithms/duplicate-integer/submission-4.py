class Solution:
    def hasDuplicate(self, nums: List[int]) -> bool:
         #put all num in a hash table, check if an entry has duplicates
         map = {}
         for num in nums:
            if (num not in map):
                map[num] = 1
            else:
                map[num]+=1
        
         for key, value in map.items():
            if map[key] > 1:
                return True
         return False
