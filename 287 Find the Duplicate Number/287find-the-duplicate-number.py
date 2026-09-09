class Solution:
    from collections import defaultdict
    def findDuplicate(self, nums: List[int]) -> int:
        n = len(nums)
        l = [False]*(n+1)
        for x in nums:
            if l[x]:
                return x
            l[x]=True