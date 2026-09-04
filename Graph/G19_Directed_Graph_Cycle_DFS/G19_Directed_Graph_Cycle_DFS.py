from typing import List

class Solution:
    def isCycle(self, V: int, adj: List[List[int]]) -> bool:
        visited = [False] * V
        in_stack = [False] * V

        def dfs_check(node: int) -> bool:
            visited[node] = True
            in_stack[node] = True
            for neighbor in adj[node]:
                if in_stack[neighbor]:
                    return True
                if not visited[neighbor]:
                    if dfs_check(neighbor):
                        return True
            in_stack[node] = False
            return False

        for i in range(V):
            if not visited[i]:
                if dfs_check(i):
                    return True
        return False
