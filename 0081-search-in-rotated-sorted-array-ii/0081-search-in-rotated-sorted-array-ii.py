class Solution:
    def search(self, nums: list[int], target: int) -> bool:
        # return target in nums
        low = 0
        high = len(nums) - 1

        while low <= high:
            mid = (low+high)//2

            if nums[mid] == target:
                return True
            
            if nums[low] == nums[mid] == nums[high]:
                low += 1
                high -= 1
                continue

            if nums[low] <= nums[mid]:
                if nums[low] <= target and nums[mid] >= target:
                    high = mid - 1
                else:
                    low = mid + 1
            else:
                if nums[mid] <= target and nums[high] >= target: 
                    low = mid + 1
                else:
                    high = mid - 1
        return False                    