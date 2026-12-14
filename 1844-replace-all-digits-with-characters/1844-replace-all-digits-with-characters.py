class Solution:
    def replaceDigits(self, s: str) -> str:
        # if len(s) <= 1:
        #     return s
        # s = list(s)
        # for i in range(1,len(s),2):
        #     digit = int(s[i])
        #     s[i] = chr(ord(s[i-1]) + digit)
        # s = "".join(s)
        # return s

        chars = list(s)
        for i in range(1, len(chars), 2):
            chars[i] = chr(ord(chars[i - 1]) + int(chars[i]))
        return "".join(chars)