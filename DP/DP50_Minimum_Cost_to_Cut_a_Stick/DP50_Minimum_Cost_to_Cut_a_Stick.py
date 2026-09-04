class Solution:
    def minCost(self, n: int, cuts: list[int]) -> int:
        cut_list: list[int] = sorted(cuts + [0, n])
        m: int = len(cut_list)
        dp: list[list[int]] = [[0] * m for _ in range(m)]
        for length in range(2, m):
            for i in range(m - length):
                j: int = i + length
                dp[i][j] = float('inf')
                for k in range(i + 1, j):
                    cost: int = dp[i][k] + dp[k][j] + cut_list[j] - cut_list[i]
                    dp[i][j] = min(dp[i][j], cost)
        return dp[0][m - 1]
