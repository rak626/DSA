from typing import List

class Solution:
    def findTargetSumWays(self, nums: List[int], target: int) -> int:
        total = sum(nums)
        total_sum = total + target
        if total_sum % 2 != 0 or total_sum < 0:
            return 0
        k = total_sum // 2
        dp = [0] * (k + 1)
        dp[0] = 1
        for num in nums:
            for s in range(k, num - 1, -1):
                dp[s] += dp[s - num]
        return dp[k]
