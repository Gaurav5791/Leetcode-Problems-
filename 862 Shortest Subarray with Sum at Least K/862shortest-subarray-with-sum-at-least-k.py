from collections import deque
from typing import List

class Solution:
    def shortestSubarray(self, nums: List[int], k: int) -> int:
        n = len(nums)
        prefix = [0] * (n + 1)
        for i in range(n):
            prefix[i + 1] = prefix[i] + nums[i]
        
        q = deque()  
        min_len = float('inf')
        
        for i in range(n + 1):

            while q and prefix[i] - prefix[q[0]] >= k:
                min_len = min(min_len, i - q.popleft())
 
            while q and prefix[i] <= prefix[q[-1]]:
                q.pop()
                
            q.append(i)
            
        return min_len if min_len != float('inf') else -1