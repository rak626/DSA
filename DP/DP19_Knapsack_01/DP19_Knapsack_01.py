from typing import List

class Solution:
    def knapSack(self, W: int, wt: List[int], val: List[int], n: int) -> int:
        dp = [0] * (W + 1)
        for i in range(n):
            for w in range(W, wt[i] - 1, -1):
                dp[w] = max(dp[w], dp[w - wt[i]] + val[i])
        return dp[W]
