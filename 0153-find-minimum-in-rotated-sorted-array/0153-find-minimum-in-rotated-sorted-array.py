class Solution:
    def findMin(self, nums: list[int]) -> int:
        ans = nums[0]
        low = 0
        high = len(nums) - 1

        while low <= high:
            
            mid = (low + high)//2
            
            if nums[mid] <= ans:
                ans = nums[mid]
            
            if nums[low] <= nums[mid]:
                
                if nums[low] < ans:
                    ans = nums[low]
                low = mid + 1
            
            else:
                high = mid - 1
        
        return ans