from typing import List


class Solution:
    def articulationPoints(self, V: int, adj: List[List[int]]) -> List[int]:
        visited = [False] * V
        tin = [0] * V
        low = [0] * V
        is_articulation = [False] * V
        timer = [0]

        def dfs(node: int, parent: int) -> None:
            visited[node] = True
            tin[node] = low[node] = timer[0]
            timer[0] += 1
            children = 0

            for nei in adj[node]:
                if nei == parent:
                    continue
                if not visited[nei]:
                    children += 1
                    dfs(nei, node)
                    low[node] = min(low[node], low[nei])
                    if parent != -1 and low[nei] >= tin[node]:
                        is_articulation[node] = True
                else:
                    low[node] = min(low[node], tin[nei])

            if parent == -1 and children > 1:
                is_articulation[node] = True

        for i in range(V):
            if not visited[i]:
                dfs(i, -1)

        return [i for i in range(V) if is_articulation[i]]
