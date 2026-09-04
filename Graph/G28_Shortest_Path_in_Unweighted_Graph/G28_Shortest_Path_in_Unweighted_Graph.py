from typing import List
from collections import deque

class Solution:
    def shortestPath(self, edges: List[List[int]], N: int, M: int, src: int) -> List[int]:
        adj = [[] for _ in range(N)]
        for e in edges:
            adj[e[0]].append(e[1])
            adj[e[1]].append(e[0])

        dist = [-1] * N
        dist[src] = 0
        queue = deque([src])

        while queue:
            node = queue.popleft()
            for neighbor in adj[node]:
                if dist[neighbor] == -1:
                    dist[neighbor] = dist[node] + 1
                    queue.append(neighbor)

        return dist
