from typing import List
from collections import deque

class Solution:
    def eventualSafeNodes(self, graph: List[List[int]]) -> List[int]:
        n = len(graph)
        rev_adj = [[] for _ in range(n)]
        out_degree = [0] * n

        for i in range(n):
            out_degree[i] = len(graph[i])
            for neighbor in graph[i]:
                rev_adj[neighbor].append(i)

        queue = deque()
        for i in range(n):
            if out_degree[i] == 0:
                queue.append(i)

        result = []
        while queue:
            node = queue.popleft()
            result.append(node)
            for neighbor in rev_adj[node]:
                out_degree[neighbor] -= 1
                if out_degree[neighbor] == 0:
                    queue.append(neighbor)

        return sorted(result)
