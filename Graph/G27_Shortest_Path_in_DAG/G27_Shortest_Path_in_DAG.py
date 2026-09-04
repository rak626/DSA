from typing import List
from collections import deque

class Solution:
    def shortestPath(self, N: int, M: int, edges: List[List[int]]) -> List[int]:
        adj = [[] for _ in range(N)]
        for e in edges:
            adj[e[0]].append((e[1], e[2]))

        def topo_sort() -> List[int]:
            in_degree = [0] * N
            for i in range(N):
                for neighbor, _ in adj[i]:
                    in_degree[neighbor] += 1

            queue = deque()
            for i in range(N):
                if in_degree[i] == 0:
                    queue.append(i)

            order = []
            while queue:
                node = queue.popleft()
                order.append(node)
                for neighbor, _ in adj[node]:
                    in_degree[neighbor] -= 1
                    if in_degree[neighbor] == 0:
                        queue.append(neighbor)
            return order

        topo = topo_sort()
        dist = [float('inf')] * N
        dist[0] = 0

        for node in topo:
            if dist[node] != float('inf'):
                for neighbor, weight in adj[node]:
                    if dist[node] + weight < dist[neighbor]:
                        dist[neighbor] = dist[node] + weight

        return [-1 if d == float('inf') else d for d in dist]
