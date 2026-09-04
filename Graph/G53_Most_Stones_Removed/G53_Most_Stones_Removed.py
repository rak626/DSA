from typing import List


class Solution:
    def removeStones(self, stones: List[List[int]]) -> int:
        max_coord = max(max(s) for s in stones) + 1
        parent = list(range(max_coord * 2))
        rank = [0] * (max_coord * 2)

        def find(x: int) -> int:
            if parent[x] != x:
                parent[x] = find(parent[x])
            return parent[x]

        def union(x: int, y: int) -> None:
            rx, ry = find(x), find(y)
            if rx == ry:
                return
            if rank[rx] < rank[ry]:
                parent[rx] = ry
            elif rank[rx] > rank[ry]:
                parent[ry] = rx
            else:
                parent[ry] = rx
                rank[rx] += 1

        for r, c in stones:
            union(r, c + max_coord)

        roots = set()
        for r, c in stones:
            roots.add(find(r))

        return len(stones) - len(roots)
