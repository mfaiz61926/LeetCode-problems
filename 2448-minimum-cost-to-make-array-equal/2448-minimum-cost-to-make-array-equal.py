class Solution(object):
    def getCost(self, nums, cost, x):
        res = 0
        n = len(nums)
        for i in range(n):
            res += abs(nums[i] - x) * cost[i]
        return res

    def minCost(self, nums, cost):
        l = min(nums)
        r = max(nums)
        ans = float('inf')
        
        while l <= r:
            mid1 = l + (r - l) // 3
            mid2 = r - (r - l) // 3

            c1 = self.getCost(nums, cost, mid1)
            c2 = self.getCost(nums, cost, mid2)

            if(c1 < c2):
                r = mid2 - 1
            else :
                l = mid1 + 1
            ans = min(ans, c1, c2)

        return ans