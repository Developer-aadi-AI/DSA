class Solution:
    def replaceDigits(self, s: str) -> str:
        if len(s) <= 1:
            return s
        ans = ""
        i = 0
        for i in range(1,len(s),2):
            a = int(s[i])
            ans += s[i-1]
            ans += chr(ord(s[i-1]) + a)
        if i + 1 < len(s):
            ans += s[i+1]
        return ans