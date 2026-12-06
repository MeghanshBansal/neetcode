import heapq

class Solution:
    def leastInterval(self, tasks: List[str], n: int) -> int:
        count = dict()
        for task in tasks: 
            count[task] = count.get(task, 0) + 1
        
        pq = [-1 * val for val in count.values()]
        heapq.heapify(pq)

        total_time = 0
        while pq: 
            temp = []
            for i in range(n+1):
                if pq: 
                    freq = pq.pop()
                    freq+=1
                    temp.append(freq)
            
            for i in temp: 
                if i < 0: 
                    heapq.heappush(pq, i)
                
            if not pq: 
                total_time += len(temp)
            else: 
                total_time += (n+1)

        return total_time
