class Solution:
    def smallestDivisor(self, nums: list[int], threshold: int) -> int:
        def check(div):
            return sum([ceil(n / div) for n in nums]) <= threshold

        left = 1
        right = max(nums)
        
        while left <= right:
            mid = (left + right) // 2
            if check(mid):
                right = mid - 1
            else:
                left = mid + 1
        return left

            
        
        
        
        # low = 1
        # high = max(nums)
        # ans = -1
        # while low <= high:

        #     mid = (low + high)//2

        #     res = 0
            
        #     for j in nums:
        #         a = j//mid
        #         b = j/mid
        #         if a == b:
        #             res += a
        #         else:
        #             res += a + 1
        #         if res > threshold:
        #             break
            
        #     if res <= threshold:
        #         ans =  mid
        #         high = mid -1
        #     else:
        #         low = mid + 1
        # return ans