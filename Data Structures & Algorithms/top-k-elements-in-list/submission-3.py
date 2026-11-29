class Solution:
    def topKFrequent(self, nums: List[int], k: int) -> List[int]:
        #hashmap
        #count all frequency of value
        ans = []
        map = {}
        for num in nums:
            if num not in map:
                map[num]=1
            else:
                map[num]+=1
        while (k>0):
            maxC = -1
            for key, values in map.items():
                if values > maxC:
                    maxC = values
                    num = key
            ans.append(num)
            k-=1
            del map[num]
        return ans