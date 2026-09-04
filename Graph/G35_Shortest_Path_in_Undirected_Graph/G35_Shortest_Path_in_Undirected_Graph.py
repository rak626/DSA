from collections import deque
from typing import List


class Solution:
    def shortestPath(self, V: int, E: int, edges: List[List[int]]) -> List[int]:
        adj = [[] for _ in range(V)]
        for u, v, w in edges:
            adj[u].append((v, w))
            adj[v].append((u, w))

        dist = [float('inf')] * V
        dist[0] = 0
        queue = deque([(0, 0)])

        while queue:
            u, d = queue.popleft()
            if d > dist[u]:
                continue
            for v, w in adj[u]:
                if dist[u] + w < dist[v]:
                    dist[v] = dist[u] + w
                    queue.append((v, dist[v]))

        return [-1 if d == float('inf') else d for d in dist]
