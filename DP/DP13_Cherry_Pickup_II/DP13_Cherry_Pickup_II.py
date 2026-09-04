from typing import List

class Solution:
    def cherryPickup(self, grid: List[List[int]]) -> int:
        m, n = len(grid), len(grid[0])
        prev = [[0] * n for _ in range(n)]
        for j1 in range(n):
            for j2 in range(n):
                prev[j1][j2] = grid[m - 1][j1] + (0 if j1 == j2 else grid[m - 1][j2])
        for i in range(m - 2, -1, -1):
            curr = [[0] * n for _ in range(n)]
            for j1 in range(n):
                for j2 in range(n):
                    best = float('-inf')
                    for d1 in (-1, 0, 1):
                        for d2 in (-1, 0, 1):
                            nj1, nj2 = j1 + d1, j2 + d2
                            if 0 <= nj1 < n and 0 <= nj2 < n:
                                best = max(best, prev[nj1][nj2])
                    add = grid[i][j1] + (0 if j1 == j2 else grid[i][j2])
                    curr[j1][j2] = add + best
            prev = curr
        return prev[0][n - 1]
