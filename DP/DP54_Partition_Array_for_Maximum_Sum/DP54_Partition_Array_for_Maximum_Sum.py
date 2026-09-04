class Solution:
    def maxSumAfterPartitioning(self, arr: list[int], k: int) -> int:
        n: int = len(arr)
        dp: list[int] = [0] * (n + 1)
        for i in range(1, n + 1):
            max_val: int = 0
            for j in range(i - 1, max(0, i - k) - 1, -1):
                max_val = max(max_val, arr[j])
                dp[i] = max(dp[i], dp[j] + max_val * (i - j))
        return dp[n]
