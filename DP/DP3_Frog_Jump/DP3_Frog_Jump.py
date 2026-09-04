from typing import List

class Solution:
    def minEnergy(self, height: List[int]) -> int:
        n = len(height)
        dp = [0] * n
        dp[0] = 0
        for i in range(1, n):
            one_step = dp[i - 1] + abs(height[i] - height[i - 1])
            two_step = float('inf')
            if i > 1:
                two_step = dp[i - 2] + abs(height[i] - height[i - 2])
            dp[i] = min(one_step, two_step)
        return dp[n - 1]
