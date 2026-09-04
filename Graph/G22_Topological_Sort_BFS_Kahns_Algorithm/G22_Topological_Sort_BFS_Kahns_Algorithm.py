from typing import List
from collections import deque

class Solution:
    def topoSort(self, V: int, adj: List[List[int]]) -> List[int]:
        in_degree = [0] * V
        for i in range(V):
            for neighbor in adj[i]:
                in_degree[neighbor] += 1

        queue = deque()
        for i in range(V):
            if in_degree[i] == 0:
                queue.append(i)

        result = []
        while queue:
            node = queue.popleft()
            result.append(node)
            for neighbor in adj[node]:
                in_degree[neighbor] -= 1
                if in_degree[neighbor] == 0:
                    queue.append(neighbor)

        return result
