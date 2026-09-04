from typing import List

class Solution:
    def countSubsets(self, arr: List[int], k: int) -> int:
        mod = 10 ** 9 + 7
        n = len(arr)
        dp = [0] * (k + 1)
        dp[0] = 1
        for i in range(n):
            for s in range(k, arr[i] - 1, -1):
                dp[s] = (dp[s] + dp[s - arr[i]]) % mod
        return dp[k]
