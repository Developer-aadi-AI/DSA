class Solution:
    def isPrefixString(self, s: str, words: list[str]) -> bool:
        for i in range(len(words)):
            if s == "".join(words[0:i+1]):
                return True
        return False
