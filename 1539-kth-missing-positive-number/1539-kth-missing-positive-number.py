class Solution:
    def findKthPositive(self, arr: list[int], k: int) -> int:
        lowkey = 0
        highkey = len(arr) - 1
        while lowkey <= highkey:
            midkey = (lowkey + highkey) // 2
            missing = arr[midkey] - (midkey + 1) 

            if missing < k:
                lowkey = midkey + 1
            else:
                highkey = midkey - 1
        return lowkey + k