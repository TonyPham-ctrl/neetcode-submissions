class Solution:
    def minEatingSpeed(self, piles: List[int], h: int) -> int:
        #try left and right 2 pointer approach with right being max(piles), lef t= 1
        #accumulate time takes to eat all banana from piles
        #if midVal <= h -> decrease right(trying to find minimum )
        #elif midVal > h -> increase left

        left, right =1, max(piles)
        ans = right
        while (left<=right):
            accumulate = 0
            midVal = left+(right-left)//2
            for pile in piles:
                accumulate += math.ceil(float(pile) / midVal)
                print(midVal)
                print(accumulate)
            if accumulate <= h:
                ans = midVal
                right = midVal - 1
            elif accumulate > h:
                left = midVal + 1
        return ans 
