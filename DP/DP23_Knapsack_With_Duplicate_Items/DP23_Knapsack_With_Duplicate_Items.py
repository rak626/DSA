from typing import List

class Solution:
    def knapSack(self, N: int, W: int, val: List[int], wt: List[int]) -> int:
        dp = [0] * (W + 1)
        for i in range(N):
            for w in range(wt[i], W + 1):
                dp[w] = max(dp[w], dp[w - wt[i]] + val[i])
        return dp[W]
