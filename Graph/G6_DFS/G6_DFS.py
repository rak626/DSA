class Solution:
    def dfs(self, adj: list[list[int]]) -> list[int]:
        result: list[int] = []
        vis = [False] * len(adj)
        self._dfs(0, adj, vis, result)
        return result

    def _dfs(self, u: int, adj: list[list[int]], vis: list[bool], result: list[int]):
        vis[u] = True
        result.append(u)
        for v in adj[u]:
            if not vis[v]:
                self._dfs(v, adj, vis, result)
