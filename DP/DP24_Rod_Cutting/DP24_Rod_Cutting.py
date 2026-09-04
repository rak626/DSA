from typing import List

class Solution:
    def rodCutting(self, price: List[int], length: List[int], n: int) -> int:
        dp = [0] * (n + 1)
        for i in range(n):
            for leng in range(length[i], n + 1):
                dp[leng] = max(dp[leng], dp[leng - length[i]] + price[i])
        return dp[n]
