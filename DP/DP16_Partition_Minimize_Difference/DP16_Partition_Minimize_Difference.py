from typing import List

class Solution:
    def minimumDifference(self, nums: List[int]) -> int:
        total = sum(nums)
        target = total // 2
        dp = [False] * (target + 1)
        dp[0] = True
        best = 0
        for num in nums:
            for s in range(target, num - 1, -1):
                if dp[s - num]:
                    dp[s] = True
                    best = max(best, s)
        return total - 2 * best
