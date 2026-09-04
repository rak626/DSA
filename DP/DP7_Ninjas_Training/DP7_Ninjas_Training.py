from typing import List

class Solution:
    def maximumPoints(self, points: List[List[int]], n: int) -> int:
        dp = [[0] * 3 for _ in range(n)]
        dp[0][0] = points[0][0]
        dp[0][1] = points[0][1]
        dp[0][2] = points[0][2]
        for day in range(1, n):
            for act in range(3):
                best = 0
                for prev in range(3):
                    if prev != act:
                        best = max(best, dp[day - 1][prev] + points[day][act])
                dp[day][act] = best
        return max(dp[n - 1][0], dp[n - 1][1], dp[n - 1][2])
