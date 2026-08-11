class DisjointSet:
    def __init__(self, n):
        self.parent = [i for i in range(n)]
        self.rank = [0] * n
    def find(self, x):
        if self.parent[x] != x:
            self.parent[x] = self.find(self.parent[x])
        return self.parent[x]

    # Union by rank
    def union(self, x, y):
        root_x = self.find(x)
        root_y = self.find(y)
        if root_x != root_y:
            if self.rank[root_x] > self.rank[root_y]:
                self.parent[root_y] = root_x
            elif self.rank[root_x] < self.rank[root_y]:
                self.parent[root_x] = root_y
            else:
                self.parent[root_y] = root_x
                self.rank[root_x] += 1
    def connected(self, x, y):
        return self.find(x) == self.find(y)

class Solution:
    def numOfIslands(self, rows: int, cols : int, operators : list[list[int]]) -> list[int]:
        ds = DisjointSet(rows * cols)
        vis = [[False] * cols for _ in range(rows)]
        dirs = [(0, 1), (1, 0), (0, -1), (-1, 0)]
        result = []
        cnt = 0
        for r, c in operators:
            index = r * cols + c
            if vis[r][c]:
                result.append(cnt)
                continue
            vis[r][c] = True
            cnt += 1
            for dr, dc in dirs:
                nr, nc = r + dr, c + dc
                if 0 <= nr < rows and 0 <= nc < cols and vis[nr][nc] and not ds.connected(index, nr * cols + nc):
                        ds.union(index, nr * cols + nc)
                        cnt -= 1
            result.append(cnt)

        return result
