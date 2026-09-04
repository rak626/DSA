# Path With Minimum Effort

**Link:** [LeetCode - Path With Minimum Effort](https://leetcode.com/problems/path-with-minimum-effort/)

## Pattern
Dijkstra's Algorithm (Modified - minimize max edge weight along path)

## Approaches

### Brute Force
Try all possible paths from top-left to bottom-right and find the path with minimum maximum absolute difference between adjacent cells.

| | |
|---|---|
| **Time** | O(2^(M*N)) |
| **Space** | O(M*N) |

### Optimized (Dijkstra on Effort)
Use Dijkstra where the "distance" is the maximum effort encountered so far. The priority queue processes cells by minimum effort. First time we reach bottom-right, that's the answer.

| | |
|---|---|
| **Time** | O(M * N * log(M * N)) |
| **Space** | O(M * N) |
