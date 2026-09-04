from typing import List

class Solution:
    def minEnergy(self, height: List[int], k: int) -> int:
        n = len(height)
        dp = [0] * n
        dp[0] = 0
        for i in range(1, n):
            min_cost = float('inf')
            for j in range(1, k + 1):
                if i - j >= 0:
                    min_cost = min(min_cost, dp[i - j] + abs(height[i] - height[i - j]))
            dp[i] = min_cost
        return dp[n - 1]
