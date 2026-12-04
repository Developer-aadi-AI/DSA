class Solution:
    def firstMatchingIndex(self, s: str) -> int:
        i = 0
        j = len(s)-1
        n = len(s)
        while i < j:
            if s[i] == s[j]:
                return i
            else:
                i += 1
                j -= 1
        if n % 2 == 0:
            return -1
        return i