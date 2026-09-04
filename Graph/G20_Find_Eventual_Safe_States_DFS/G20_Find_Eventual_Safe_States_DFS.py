from typing import List

class Solution:
    def eventualSafeNodes(self, graph: List[List[int]]) -> List[int]:
        n = len(graph)
        state = [0] * n  # 0=unvisited, 1=safe, 2=unsafe

        def dfs(node: int) -> int:
            if state[node] != 0:
                return state[node]
            state[node] = 2
            for neighbor in graph[node]:
                if dfs(neighbor) == 2:
                    return 2
            state[node] = 1
            return 1

        return [i for i in range(n) if dfs(i) == 1]
