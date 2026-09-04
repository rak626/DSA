from typing import List

class Solution:
    def countDistinctIslands(self, grid: List[List[int]]) -> int:
        m, n = len(grid), len(grid[0])
        visited = [[False] * n for _ in range(m)]
        shapes = set()

        def dfs(r: int, c: int, cells: List[tuple]) -> None:
            if r < 0 or r >= m or c < 0 or c >= n or grid[r][c] == 0 or visited[r][c]:
                return
            visited[r][c] = True
            cells.append((r, c))
            dfs(r + 1, c, cells)
            dfs(r - 1, c, cells)
            dfs(r, c + 1, cells)
            dfs(r, c - 1, cells)

        def normalize(cells: List[tuple]) -> str:
            min_r = min(c[0] for c in cells)
            min_c = min(c[1] for c in cells)
            return ";".join(f"{r - min_r},{c - min_c}" for r, c in cells)

        for i in range(m):
            for j in range(n):
                if grid[i][j] == 1 and not visited[i][j]:
                    cells = []
                    dfs(i, j, cells)
                    shapes.add(normalize(cells))

        return len(shapes)
