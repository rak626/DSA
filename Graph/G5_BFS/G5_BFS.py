from collections import deque


class Solution:
    def bfs(self, V: int, adj: list[list[int]]) -> list[int]:
        result: list[int] = []
        q = deque([0])
        vis = [False] * V
        vis[0] = True

        while q:
            u = q.popleft()
            result.append(u)
            for v in adj[u]:
                if not vis[v]:
                    q.append(v)
                    vis[v] = True

        return result
