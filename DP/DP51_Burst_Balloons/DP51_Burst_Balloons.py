class Solution:
    def maxCoins(self, nums: list[int]) -> int:
        n: int = len(nums)
        a: list[int] = [1] + nums + [1]
        dp: list[list[int]] = [[0] * (n + 2) for _ in range(n + 2)]
        for length in range(2, n + 2):
            for i in range(n + 2 - length):
                j: int = i + length
                for k in range(i + 1, j):
                    coins: int = dp[i][k] + dp[k][j] + a[i] * a[k] * a[j]
                    dp[i][j] = max(dp[i][j], coins)
        return dp[0][n + 1]
