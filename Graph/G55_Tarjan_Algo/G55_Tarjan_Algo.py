class Solution:
    def isBridge(self, V: int, edges: list[list[int]], c: int, d: int) -> bool:
        adj: list[list[int]] = [[] for _ in range(V)]
        for u, v in edges:
            adj[u].append(v)
            adj[v].append(u)
        vis = [False] * V
        tin = [0] * V
        low = [0] * V
        timer = 0
        bridges: set[tuple[int, int]] = set()

        def dfs(node: int, parent: int):
            nonlocal timer
            vis[node] = True
            tin[node] = low[node] = timer
            timer += 1
            for nei in adj[node]:
                if nei == parent:
                    continue
                if not vis[nei]:
                    dfs(nei, node)
                    low[node] = min(low[node], low[nei])
                    if low[nei] > tin[node]:
                        bridges.add((node, nei))
                        bridges.add((nei, node))
                else:
                    low[node] = min(low[node], tin[nei])

        for i in range(V):
            if not vis[i]:
                dfs(i, -1)
        return (c, d) in bridges or (d, c) in bridges
