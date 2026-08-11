class DisjointSet:
    def __init__(self, n):
        self.parent = [i for i in range(n)]
        self.size = [1] * n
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

    def union_by_size(self, x, y):
        root_x = self.find(x)
        root_y = self.find(y)
        if root_x == root_y:
            return
        if self.size[root_x] < self.size[root_y]:
            self.parent[root_x] = root_y
            self.size[root_y] += self.size[root_x]
        else:
            self.parent[root_y] = root_x
            self.size[root_x] += self.size[root_y]

    def get_size(self, x):
        return self.size[self.find(x)]

class Solution:
    def largestIsland(self, grid: list[list[int]]) -> int:
        n = len(grid)
        ds = DisjointSet(n * n)
        dirs = [(0, 1), (1, 0), (0, -1), (-1, 0)]
        has_zero = False
        for i in range(n):
            for j in range(n):
                if grid[i][j] == 1:
                    for dx, dy in dirs:
                        x, y = i + dx, j + dy
                        if 0 <= x < n and 0 <= y < n and grid[x][y] == 1:
                            ds.union_by_size(i * n + j, x * n + y)
                else:
                    has_zero = True
        if not has_zero:
            return n * n
        max_size = 0
        for i in range(n):
            for j in range(n):
                if grid[i][j] == 0:
                    size = 1
                    seen = set()
                    for dx, dy in dirs:
                        x, y = i + dx, j + dy
                        if 0 <= x < n and 0 <= y < n and grid[x][y] == 1:
                            seen.add(ds.find(x * n + y))
                    for root in seen:
                        size += ds.get_size(root)
                    max_size = max(max_size, size)
        return max_size
