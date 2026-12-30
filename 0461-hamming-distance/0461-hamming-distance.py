class Solution:
    def hammingDistance(self, x: int, y: int) -> int:
        cnt = 0
        for i in range(32):
            if ((x & 1) == 1 and (y & 1) == 0) or ((x & 1) == 0 and (y & 1) == 1):
                cnt += 1
            x = x >> 1
            y = y >> 1
        return cnt