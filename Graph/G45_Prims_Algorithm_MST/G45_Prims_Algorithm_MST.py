import heapq
from typing import List


class Solution:
    def spanningTree(self, V: int, adj: List[List[List[int]]]) -> int:
        visited = [False] * V
        pq = [(0, 0)]
        total_weight = 0

        while pq:
            w, u = heapq.heappop(pq)
            if visited[u]:
                continue
            visited[u] = True
            total_weight += w
            for v, weight in adj[u]:
                if not visited[v]:
                    heapq.heappush(pq, (weight, v))

        return total_weight
