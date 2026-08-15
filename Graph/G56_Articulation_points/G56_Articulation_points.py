class Solution:
    def articulationPoints(self, V: int, edges: list[list[int]]) -> list[int]:
        adj = [[] for _ in range(V)]
        for u, v in edges:
            adj[u].append(v)
            adj[v].append(u)
        vis = [False] * V
        tin = [0] * V
        low = [0] * V
        articulation_points = set()
        timer = 0

        def dfs(node, parent):
            nonlocal timer
            vis[node] = True
            tin[node] = low[node] = timer
            timer += 1
            child = 0
            for nei in adj[node]:
                if nei == parent:
                    continue
                if not vis[nei]:
                    child += 1
                    dfs(nei, node)
                    low[node] = min(low[node], low[nei])
                    if low[nei] >= tin[node] and parent != -1:
                        articulation_points.add(node)
                else:
                    low[node] = min(low[node], tin[nei])
            if child > 1 and parent == -1:
                articulation_points.add(node)

        for i in range(V):
            if not vis[i]:
                dfs(i, -1)
        return [-1] if len(articulation_points) == 0 else sorted(articulation_points)
