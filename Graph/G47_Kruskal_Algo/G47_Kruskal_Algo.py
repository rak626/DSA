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
    def spanningTree(self, V: int, edges: list[list[int]]) -> int:
        edges.sort(key=lambda x: x[2])
        dsu = DisjointSet(V)
        mst_weight = 0
        for u, v, weight in edges:
            if not dsu.connected(u, v):
                dsu.union(u, v)
                mst_weight += weight
        return mst_weight
