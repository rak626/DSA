from typing import List


class Solution:
    def bellmanFord(self, V: int, edges: List[List[int]], src: int) -> List[int]:
        dist = [float('inf')] * V
        dist[src] = 0

        for _ in range(V - 1):
            for u, v, w in edges:
                if dist[u] != float('inf') and dist[u] + w < dist[v]:
                    dist[v] = dist[u] + w

        for u, v, w in edges:
            if dist[u] != float('inf') and dist[u] + w < dist[v]:
                return [-1]

        return [int(d) if d != float('inf') else 100000000 for d in dist]
