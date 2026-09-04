from typing import List

class Solution:
    def isSubsetSum(self, arr: List[int], sum: int) -> bool:
        n = len(arr)
        dp = [False] * (sum + 1)
        dp[0] = True
        for i in range(n):
            for s in range(sum, arr[i] - 1, -1):
                if dp[s - arr[i]]:
                    dp[s] = True
        return dp[sum]
