import heapq
from typing import List


class Solution:
    def dijkstra(self, V: int, adjMat: List[List[int]], S: int) -> List[int]:
        adj = [[] for _ in range(V)]
        for i in range(V):
            for j in range(V):
                if adjMat[i][j] != 0 and adjMat[i][j] != float('inf'):
                    adj[i].append((j, adjMat[i][j]))

        dist = [float('inf')] * V
        dist[S] = 0
        pq = [(0, S)]

        while pq:
            d, u = heapq.heappop(pq)
            if d > dist[u]:
                continue
            for v, w in adj[u]:
                if dist[u] + w < dist[v]:
                    dist[v] = dist[u] + w
                    heapq.heappush(pq, (dist[v], v))

        return dist
