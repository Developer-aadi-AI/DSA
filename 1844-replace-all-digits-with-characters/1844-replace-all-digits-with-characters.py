class Solution:
    def replaceDigits(self, s: str) -> str:
        if len(s) <= 1:
            return str(s)
        s = list(s)
        for i in range(1,len(s),2):
            digit = int(s[i])
            s[i] = chr(ord(s[i-1]) + digit)
        s = "".join(s)
        return s