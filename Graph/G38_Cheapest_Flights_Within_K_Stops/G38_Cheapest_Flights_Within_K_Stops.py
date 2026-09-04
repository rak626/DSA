from collections import deque
from typing import List


class Solution:
    def findCheapestPrice(self, n: int, flights: List[List[int]], src: int, dst: int, k: int) -> int:
        adj = [[] for _ in range(n)]
        for u, v, w in flights:
            adj[u].append((v, w))

        dist = [float('inf')] * n
        dist[src] = 0
        queue = deque([(src, 0)])
        stops = 0

        while queue and stops <= k:
            size = len(queue)
            temp_dist = dist[:]
            for _ in range(size):
                u, cost = queue.popleft()
                for v, w in adj[u]:
                    if cost + w < temp_dist[v]:
                        temp_dist[v] = cost + w
                        queue.append((v, temp_dist[v]))
            dist = temp_dist
            stops += 1

        return -1 if dist[dst] == float('inf') else dist[dst]
