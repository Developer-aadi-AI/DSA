class Solution:
    def minDays(self, bloomDay: list[int], m: int, k: int) -> int:
        def check(i):
            blooms = 0
            bkm = 0
            for j in bloomDay:
                if j <= i:
                    blooms += 1
                else:
                    blooms = 0
                if blooms == k:
                    bkm += 1
                    blooms = 0
                if bkm == m:
                    return True
            return False

        if m*k > len(bloomDay):
            return -1
        low = min(bloomDay)
        high = max(bloomDay)
        ans = high
        while low <= high:
            
            mid = (low+high)//2
            
            if check(mid):
                if mid < ans:
                    ans = mid
                high = mid - 1
            else:
                low = mid + 1
        return ans
            