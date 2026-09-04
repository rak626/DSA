class Solution:
    def matrixMultiplication(self, n: int, arr: list[int]) -> int:
        dp: list[list[int]] = [[0] * n for _ in range(n)]
        for length in range(2, n):
            for i in range(1, n - length + 1):
                j: int = i + length - 1
                dp[i][j] = float('inf')
                for k in range(i, j):
                    cost: int = dp[i][k] + dp[k + 1][j] + arr[i - 1] * arr[k] * arr[j]
                    dp[i][j] = min(dp[i][j], cost)
        return dp[1][n - 1]
