from typing import List
from collections import deque

class Solution:
    def findOrder(self, dict: List[str], N: int, K: int) -> str:
        adj = [[] for _ in range(K)]

        for i in range(N - 1):
            s1, s2 = dict[i], dict[i + 1]
            length = min(len(s1), len(s2))
            for j in range(length):
                if s1[j] != s2[j]:
                    adj[ord(s1[j]) - ord('a')].append(ord(s2[j]) - ord('a'))
                    break

        in_degree = [0] * K
        for i in range(K):
            for neighbor in adj[i]:
                in_degree[neighbor] += 1

        queue = deque()
        for i in range(K):
            if in_degree[i] == 0:
                queue.append(i)

        result = []
        while queue:
            node = queue.popleft()
            result.append(chr(ord('a') + node))
            for neighbor in adj[node]:
                in_degree[neighbor] -= 1
                if in_degree[neighbor] == 0:
                    queue.append(neighbor)

        return "".join(result)
