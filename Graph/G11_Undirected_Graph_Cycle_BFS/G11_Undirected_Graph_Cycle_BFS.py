from typing import List
from collections import deque

class Solution:
    def isCycle(self, V: int, adj: List[List[int]]) -> bool:
        visited = [False] * V

        def bfs_check(start: int) -> bool:
            queue = deque([(start, -1)])
            visited[start] = True

            while queue:
                curr, parent = queue.popleft()
                for neighbor in adj[curr]:
                    if not visited[neighbor]:
                        visited[neighbor] = True
                        queue.append((neighbor, curr))
                    elif neighbor != parent:
                        return True
            return False

        for i in range(V):
            if not visited[i]:
                if bfs_check(i):
                    return True
        return False
