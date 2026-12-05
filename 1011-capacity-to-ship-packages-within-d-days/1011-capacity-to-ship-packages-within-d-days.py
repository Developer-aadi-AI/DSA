class Solution:
    def shipWithinDays(self, weights: list[int], days: int) -> int:
        
        def daycount(weight, capacity):
            day = 1
            load = 0
            for i in weight:
                if (i + load) > capacity:
                    day += 1
                    load = i
                else: 
                    load += i
            return day
        
        min_cap = max(weights)
        max_cap = sum(weights)
        ans = max_cap
        
        while min_cap <= max_cap:
            
            mid_cap = (min_cap + max_cap)//2
            
            d = daycount(weights, mid_cap)
            
            if d <= days and mid_cap < ans:
                ans = mid_cap
                max_cap = mid_cap - 1 
            elif d <= days:
                max_cap = mid_cap - 1
            else:
                min_cap = mid_cap + 1
        return ans