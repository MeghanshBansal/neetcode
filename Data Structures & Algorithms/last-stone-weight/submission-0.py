from heapq import heappush, heappop, heapify

class Solution:
    def lastStoneWeight(self, stones: List[int]) -> int:
        stones = list(map(lambda x: x * -1, stones))
        heapify(stones)
        
        while len(stones) != 1: 
            x, y = heappop(stones), heappop(stones)
            res = None
            if x == y: 
                res = 0
            elif x > y: 
                res = x - y
            else: 
                res = y - x
                
            heappush(stones, res)
            
        return stones[0] 
