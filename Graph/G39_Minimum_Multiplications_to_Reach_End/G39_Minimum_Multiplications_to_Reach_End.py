from collections import deque
from typing import List


class Solution:
    def minimumMultiplications(self, arr: List[int], start: int, end: int) -> int:
        if start == end:
            return 0
        mod = 100000
        dist = [float('inf')] * mod
        dist[start] = 0
        queue = deque([start])
        steps = 0

        while queue:
            size = len(queue)
            steps += 1
            for _ in range(size):
                curr = queue.popleft()
                for num in arr:
                    next_val = (curr * num) % mod
                    if next_val == end:
                        return steps
                    if dist[next_val] > steps:
                        dist[next_val] = steps
                        queue.append(next_val)

        return -1
