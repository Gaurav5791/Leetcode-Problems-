class Solution:
    def isAnagram(self, s: str, t: str) -> bool:
        # s = "anagram", t = "nagaram"
        if len(s) != len(t):
            return False
        
        for l in set(s):
            if s.count(l) != t.count(l):
                return False
        return True