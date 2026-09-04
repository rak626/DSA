from typing import List

class Solution:
    def countPartitions(self, arr: List[int], d: int) -> int:
        mod = 10 ** 9 + 7
        total = sum(arr)
        if (total - d) < 0 or (total - d) % 2 != 0:
            return 0
        k = (total - d) // 2
        n = len(arr)
        dp = [0] * (k + 1)
        dp[0] = 1
        for i in range(n):
            for s in range(k, arr[i] - 1, -1):
                dp[s] = (dp[s] + dp[s - arr[i]]) % mod
        return dp[k]
